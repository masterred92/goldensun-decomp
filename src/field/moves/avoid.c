#include "nonmatching.h"

#include "state/global_state.h"
extern GlobalState gState;
extern unsigned char iwram_3001e40[];

INCLUDE_ASM("asm/field/moves/avoid/Func_809b364.s");

INCLUDE_ASM("asm/field/moves/avoid/Func_809b3d8.s");

INCLUDE_ASM("asm/field/moves/avoid/Func_809b450.s");

void Func_809b588(void)
{
    unsigned char *gs;
    unsigned int arg0;
    unsigned char *pAVar1;
    unsigned char *sprite;
    unsigned char *layer;
    unsigned char *p;
    unsigned int uVar2;
    unsigned char flag;

    gs = (unsigned char *)&gState;
    gs += (0xfa << 1);
    arg0 = *(unsigned int *)gs;
    pAVar1 = (unsigned char *)GetFieldActor(arg0);
    sprite = *(unsigned char **)(pAVar1 + 0x50);
    layer = *(unsigned char **)(sprite + 0x28);
    uVar2 = *(unsigned int *)iwram_3001e40 % 5;
    if (uVar2 == 0) {
        p = sprite;
        p += 0x25;
        flag = 1;
        *p = flag;
        p += 1;
        flag = 3;
    } else if (uVar2 == 2) {
        p = sprite;
        p += 0x25;
        layer[5] = 0;
        flag = 1;
        *p = flag;
        p += 1;
    } else {
        return;
    }
    *p = flag;
}

extern unsigned char Lconst_1[] __asm__(".Lconst_1");
/* pooled literal (ldr r3, =1 in the original) */
__asm__(".equ .Lconst_1, 0x1");
extern void Func_809b450(unsigned char *p);

void Func_809b5dc(unsigned char *p)
{
    short mode;
    int count;
    GlobalState *gs;

    mode = *(short *)(p + 0x64);
    count = (*(short *)(p + 0x66))++;
    gs = &gState;
    if (*(short *)((char *)gs + 0x1da) == (int)Lconst_1) {
        if (count % 7 == 0)
            Func_809b450(p);
    } else {
        if (count % 5 == 0)
            Func_809b450(p);
    }
    if (mode == 1)
        *(unsigned short *)(p + 6) += 0xc00;
}

extern void _Func_8019908(int, int);
extern void _Func_801776c(int, int);
void Func_809b648(void)
{
    unsigned char *gs = (unsigned char *)&gState;
    signed char c;
    *(int *)(gs + 0x244) = 0;
    c = gs[0x248];
    if (c == 0) {
        _Func_8019908(0x96, 4);
        _Func_801776c(0x923, 1);
    } else {
        _Func_8019908(0xec, 2);
        _Func_801776c(0x925, 1);
    }
}

INCLUDE_ASM("asm/field/moves/avoid/Field_Avoid.s");

INCLUDE_ASM("asm/field/moves/avoid/rodata.s");
