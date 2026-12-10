	.include "macros.inc"

	.section .rodata
	.global .Laf21c
	.global .Laf220
	.global .Laf224
	.global gText_Plus
	.global .Laf228
	.global gText_Minus

.Laf21c:
	.incrom 0xaf21c, 0xaf220
.Laf220:
	.incrom 0xaf220, 0xaf224
.Laf224:
gText_Plus:
	.incrom 0xaf224, 0xaf228
.Laf228:
gText_Minus:
	.incrom 0xaf228, 0xaf22c
