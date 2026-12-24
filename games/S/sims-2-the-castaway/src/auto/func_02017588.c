#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200afc0();
extern void func_0200afd4();
extern void func_0200df54();
extern void func_02010b8c();
extern void func_02010ba8();
extern void func_02010f40();
extern void func_02015844();
extern void func_020507d8();
extern void func_02050be8();
extern void func_020517a4();
extern void func_020517f8();
extern void func_02054798();
extern void func_020547a8();
extern void func_020547f8();
extern void func_02054d34();
extern void func_0205d1d4();
extern void func_02098e1c();
extern void func_0209a364();
extern void func_020a64fc();
extern void func_020a694c();
extern void func_020a7af0();
extern void func_020a7c90();
extern void func_020a7fe8();
extern void func_020a8004();
extern void func_020a9fe0();
extern char data_020ae780[];
extern char data_020b8068[];
extern char data_020b842c[];
extern char data_020bfc1c[];
// clang-format off
asm void func_02017588(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x44
    mov r4, r0
    ldr r2, [r4, #0x38]
    str r1, [sp, #0x4]
    str r2, [sp, #0x24]
    ldr r2, [r4, #0x3c]
    ldr r1, =0x3cb5044c
    ldr r0, [sp, #0x4]
    str r2, [sp, #0x20]
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x13c]
    ldr r1, =0xe434d171
    ldr r0, [sp, #0x4]
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x140]
    ldr r0, [sp, #0x4]
    ldr r1, =0x1e5993c1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x144]
    ldr r0, [sp, #0x4]
    ldr r1, =0xcf185704
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x148]
    ldr r0, [sp, #0x4]
    ldr r1, =0xaeb9a27d
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x14c]
    ldr r0, [sp, #0x4]
    ldr r1, =0xc4189d9c
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x4
    bl func_020a9fe0
    str r0, [r4, #0x210]
    ldr r1, =0xdc127127
    ldr r0, [sp, #0x4]
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x4
    bl func_020a9fe0
    str r0, [r4, #0x214]
    ldr r1, =0xfd435bc9
    ldr r0, [sp, #0x4]
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x4
    bl func_020a9fe0
    str r0, [r4, #0x218]
    ldr r0, [sp, #0x4]
    ldr r1, =0xba4ed5b8
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x4
    bl func_020a9fe0
    str r0, [r4, #0x21c]
    ldr r0, [sp, #0x4]
    ldr r1, =0x4ec86058
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r4, #0x220
    mov r2, #0x0
    bl func_020507d8
    ldr r0, [sp, #0x4]
    ldr r1, =0x66c2a823
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r4, #0x2a4
    mov r2, #0x0
    bl func_020507d8
    ldr r0, [sp, #0x4]
    ldr r1, =0x254bb7bc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r4, #0x328
    mov r2, #0x0
    bl func_020507d8
    mov r2, #0x3
    add r0, r4, #0x328
    mov r1, #0x0
    sub r3, r2, #0x4
    bl func_02050be8
    ldr r0, [sp, #0x4]
    ldr r1, =0x4eb9e48d
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r4, #0x3ac
    mov r2, #0x0
    bl func_020507d8
    mov r2, #0x3
    add r0, r4, #0x3ac
    mov r1, #0x0
    sub r3, r2, #0x4
    bl func_02050be8
    ldr r0, [sp, #0x4]
    ldr r1, =0x3e74a03c
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [sp, #0x8]
    ldr r0, [sp, #0x4]
    ldr r1, =0xdcb8bb7a
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    mov r7, r0
    ldr r0, [sp, #0x4]
    ldr r1, =0x98ad93db
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    mov r6, r0
    ldr r1, =0xf40bcca0
    ldr r0, [sp, #0x4]
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    mov r11, r0
    ldr r0, [sp, #0x4]
    ldr r1, =0x6e4dc6c
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    mov r9, r0
    ldr r0, [sp, #0x4]
    ldr r1, =0xf8fc96b7
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0xb20]
    ldr r0, [sp, #0x4]
    ldr r1, =0x86deea9f
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x5
    bl func_020a9fe0
    mov r8, r0
    ldr r0, [sp, #0x4]
    ldr r1, =0xdcdfa5b
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x5
    bl func_020a9fe0
    str r0, [sp, #0x1c]
    ldr r0, [sp, #0x4]
    ldr r1, =0x61493f9c
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x5
    bl func_020a9fe0
    str r0, [sp, #0x18]
    add r0, r4, #0x430
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x14]
    mov r2, r1
    blx r3
    add r0, r4, #0x430
    mov r1, #0x24
    bl func_020517a4
    ldr r0, [sp, #0x4]
    ldr r1, =0x4b50843d
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x20]
    mov r1, #0x2
    bl func_020a9fe0
    str r0, [r4, #0x138]
    ldr r0, [sp, #0x4]
    ldr r1, =0x29f55a05
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x20]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x180]
    ldr r1, [r4, #0x180]
    add r0, r4, #0x430
    bl func_020517f8
    mov r5, #0x1
    mov r10, #0x44
L_02017998:
    ldr r1, [r4, #0x180]
    add r0, r4, r5, lsl #0x2
    add r1, r1, r10
    str r1, [r0, #0x180]
    add r0, r4, #0x430
    bl func_020517f8
    add r5, r5, #0x1
    add r10, r10, #0x44
    cmp r5, #0x24
    blo L_02017998
    ldr r1, =0x2b8fe1af
    ldr r0, [sp, #0x4]
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x20]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [r4, #0x150]
    mov r2, #0x1
    mov r3, #0x44
L_020179ec:
    ldr r1, [r4, #0x150]
    add r0, r4, r2, lsl #0x2
    add r1, r1, r3
    str r1, [r0, #0x150]
    add r3, r3, #0x44
    add r2, r2, #0x1
    cmp r2, #0xc
    blo L_020179ec
    ldr r1, =0x2efb9952
    ldr r0, [sp, #0x4]
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x20]
    mov r1, #0x5
    bl func_020a9fe0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x4]
    ldr r1, =0x2d6111a8
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x20]
    mov r1, #0x5
    bl func_020a9fe0
    str r0, [sp, #0x10]
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x14]
    mov r2, r1
    blx r3
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    mov r1, #0x3
    bl func_020517a4
    ldr r0, [sp, #0x4]
    ldr r1, =0x4423d42f
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    bl func_020517f8
    ldr r0, [sp, #0x4]
    ldr r1, =0x4423d430
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    bl func_020517f8
    ldr r0, [sp, #0x4]
    ldr r1, =0x4423d431
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    bl func_020517f8
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x14]
    mov r2, r1
    blx r3
    add r0, r4, #0x8c
    add r0, r0, #0x400
    mov r1, #0x6
    bl func_020517a4
    ldr r0, [sp, #0x4]
    ldr r1, =0xf7a3b5ca
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0x1
    bl func_020a9fe0
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x4]
    ldr r1, =0x1db45113
    bl func_020a7af0
    mov r1, r0
    mov r1, r1, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [sp, #0x24]
    mov r1, #0xb
    bl func_020a9fe0
    mov r5, r0
    add r0, r4, #0x4f0
    mov r1, r5
    mov r2, #0x0
    bl func_020507d8
    add r0, r4, #0x8c
    mov r1, r5
    add r0, r0, #0x400
    bl func_020517f8
    add r0, r4, #0x8c
    ldr r1, [r4, #0x14c]
    add r0, r0, #0x400
    bl func_020517f8
    add r0, r4, #0x8c
    ldr r5, [sp, #0xc]
    mov r10, #0x0
    str r0, [sp, #0x28]
L_02017bc8:
    ldr r0, [sp, #0x28]
    mov r1, r5
    add r0, r0, #0x400
    bl func_020517f8
    add r10, r10, #0x1
    add r5, r5, #0x44
    cmp r10, #0x4
    blo L_02017bc8
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r3, [r0, #0x0]
    mov r1, #0x24000
    ldr r3, [r3, #0x20]
    mov r2, #0x0
    blx r3
    add r0, sp, #0x3c
    bl func_02054798
    mov r3, #0x1
    ldr r0, =data_020bfc1c
    ldr r2, =data_020ae780
    str r3, [sp, #0x0]
    add r1, sp, #0x3c
    bl func_02054d34
    ldr r0, [sp, #0x40]
    mov r5, #0x0
    cmp r0, #0x0
    bls L_02017c74
    mov r10, #0x1
L_02017c38:
    add r0, sp, #0x3c
    mov r1, r5
    bl func_020547f8
    ldr r0, [r0, #0x0]
    ldr r1, =0x3e0cdc7
    ldr r2, =0x2b3e6dd7
    bl func_0205d1d4
    add r0, r4, r0
    add r0, r0, #0x75
    add r1, r0, #0x500
    swpb r0, r10, [r1]
    add r5, r5, #0x1
    ldr r0, [sp, #0x40]
    cmp r5, r0
    blo L_02017c38
L_02017c74:
    mov r5, #0x0
    mov r10, r5
L_02017c7c:
    add r1, r4, r5
    ldrb r0, [r1, #0x576]
    ldrb r3, [r1, #0x577]
    cmp r0, #0x0
    ldrb r0, [r1, #0x575]
    movne r2, #0x2
    moveq r2, #0x0
    cmp r3, #0x0
    movne r3, #0x4
    add r0, r0, r2
    moveq r3, #0x0
    ldrb r1, [r1, #0x578]
    add r0, r3, r0
    mov r2, #0x44
    cmp r1, #0x0
    movne r1, #0x8
    moveq r1, #0x0
    add r1, r1, r0
    ldr r0, [sp, #0xc]
    mla r0, r10, r2, r0
    bl func_020a694c
    add r5, r5, #0x4
    add r10, r10, #0x1
    cmp r5, #0x10
    blo L_02017c7c
    bl func_020a64fc
    mov r5, r0
    ldr r0, [sp, #0x1c]
    mov r1, r5
    bl func_020a8004
    ldr r0, [sp, #0x14]
    mov r1, r5
    bl func_020a8004
    ldr r0, [sp, #0x10]
    mov r1, r5
    bl func_020a8004
    ldr r0, [sp, #0x18]
    mov r1, r5
    bl func_020a8004
    ldr r0, [sp, #0x20]
    ldr r1, [sp, #0x4]
    mov r2, r8
    bl func_02010f40
    str r4, [r4, #0x96c]
    mov r1, #0x0
L_02017d30:
    add r0, r4, r1, lsl #0x2
    add r1, r1, #0x1
    str r9, [r0, #0x980]
    cmp r1, #0x1d
    add r9, r9, #0x44
    blo L_02017d30
    mov r1, #0x0
    add r0, sp, #0x2c
    mov r2, r1
    str r1, [r4, #0x968]
    bl func_02098e1c
    mov r5, #0x0
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x30]
    mov r9, r5
    str r1, [r4, #0xa90]
    str r0, [r4, #0xa94]
L_02017d74:
    add r0, r4, r5, lsl #0x2
    ldr r0, [r0, #0x980]
    mov r1, r9
    bl func_020a7c90
    add r5, r5, #0x1
    cmp r5, #0x1d
    blo L_02017d74
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x168
    mov r1, #0x0
    add r0, r0, #0x800
    str r1, [r4, #0x97c]
    bl func_02015844
    mov r10, #0x0
    mov r5, r4
    str r10, [r4, #0x978]
    add r9, r4, #0x590
L_02017dcc:
    ldr r0, [sp, #0x8]
    str r4, [r5, #0x67c]
    str r0, [r5, #0x690]
    str r7, [r5, #0x694]
    str r6, [r5, #0x698]
    ldr r1, [sp, #0x8]
    str r11, [r5, #0x69c]
    add r1, r1, #0x44
    mov r0, r9
    str r1, [sp, #0x8]
    add r7, r7, #0x44
    add r6, r6, #0x44
    add r11, r11, #0x44
    bl func_0200df54
    ldr r0, =data_020b8068
    add r10, r10, #0x1
    ldr r1, [r0, #0x0]
    ldr r0, [r0, #0x4]
    add r9, r9, #0x148
    str r1, [r5, #0x6c4]
    str r0, [r5, #0x6c8]
    mov r0, #0x1
    str r0, [r5, #0x6a4]
    add r5, r5, #0x148
    cmp r10, #0x3
    blt L_02017dcc
    ldr r5, =data_020b842c
    mov r7, #0x0
    add r6, sp, #0x34
L_02017e40:
    add r0, r4, r7, lsl #0x2
    ldr r1, [r0, #0xb14]
    mov r0, r6
    bl func_02010b8c
    mov r0, r6
    bl func_0200afc0
    mov r1, r5
    bl func_0209a364
    mov r1, r0
    mov r0, r8
    bl func_020a7fe8
    mov r0, r6
    bl func_0200afd4
    mov r1, r0
    mov r0, r8
    bl func_020a8004
    mov r0, r6
    bl func_02010ba8
    add r8, r8, #0x2c
    add r7, r7, #0x1
    cmp r7, #0x3
    blt L_02017e40
    add r0, sp, #0x3c
    bl func_020547a8
    add sp, sp, #0x44
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
