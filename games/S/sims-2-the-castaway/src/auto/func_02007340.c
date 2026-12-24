#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02000cb0();
extern void func_02000df0();
extern void func_0200125c();
extern void func_020023ac();
extern void func_020023b8();
extern void func_02002408();
extern void func_02002bc8();
extern void func_020031d8();
extern void func_02003ab0();
extern void func_0200429c();
extern void func_02004398();
extern void func_02004984();
extern void func_02005e7c();
extern void func_02006228();
extern void func_020064a4();
extern void func_02006700();
extern void func_02007294();
extern void func_0200825c();
extern void func_02009848();
extern void func_02059384();
extern void func_020a1f24();
extern void func_020a2090();
extern char data_020b6f40[];
extern char data_020b6f6c[];
extern char data_020b6f98[];
extern char data_020b6fc4[];
extern char data_020b7240[];
extern char data_020b727c[];
extern char data_020b7350[];
extern char data_020b737c[];
extern char data_020b73a8[];
extern char data_020b73e4[];
extern char data_020b7544[];
extern char data_020b7594[];
extern char data_020b7680[];
extern char data_020b76c8[];
extern char data_020b76f4[];
extern char data_020b7720[];
extern char data_020b775c[];
extern char data_020b77d8[];
extern char data_020b782c[];
extern char data_020b7870[];
// clang-format off
asm void func_02007340(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0x21c
    sub sp, sp, #0x800
    mov r4, r1
    bl func_02007294
    movs r1, r0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    moveq r0, #0x0
    ldmeqfd sp!, {r3, r4, pc}
    cmp r4, #0x1f
    addls pc, pc, r4, lsl #0x2
    b L_02007c10
L_02007374:
    b L_020073f4
    b L_02007478
    b L_02007504
    b L_02007530
    b L_02007558
    b L_02007c10
    b L_020075a4
    b L_020075cc
    b L_02007610
    b L_02007658
    b L_02007730
    b L_02007768
    b L_020077a8
    b L_020077d0
    b L_0200781c
    b L_0200788c
    b L_020078c4
    b L_02007940
    b L_020079d0
    b L_020079f8
    b L_02007a20
    b L_02007a48
    b L_02007a98
    b L_02007ac0
    b L_02007ae8
    b L_02007b10
    b L_02007b3c
    b L_02007b68
    b L_02007b94
    b L_02007a70
    b L_02007be8
    b L_02007bc0
L_020073f4:
    mov r0, #0x44
    bl func_020023ac
    movs r4, r0
    beq L_02007468
    bl func_020023b8
    ldr r1, =data_020b73a8
    add r0, r4, #0x2c
    str r1, [r4, #0x0]
    bl func_02059384
    mvn r1, #0x0
    strh r1, [r4, #0x30]
    add r0, r4, #0x34
    strh r1, [r4, #0x32]
    bl func_02059384
    mvn r0, #0x0
    strh r0, [r4, #0x38]
    strh r0, [r4, #0x3a]
    add r1, r4, #0x40
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0x41
    swpb r0, r2, [r1]
    add r1, r4, #0x42
    swpb r0, r2, [r1]
    add r1, r4, #0x43
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, =data_020b737c
    str r0, [r4, #0x0]
L_02007468:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007478:
    mov r0, #0x48
    bl func_020023ac
    movs r4, r0
    beq L_020074f4
    bl func_020023b8
    ldr r1, =data_020b73a8
    add r0, r4, #0x2c
    str r1, [r4, #0x0]
    bl func_02059384
    mvn r1, #0x0
    strh r1, [r4, #0x30]
    add r0, r4, #0x34
    strh r1, [r4, #0x32]
    bl func_02059384
    mvn r0, #0x0
    strh r0, [r4, #0x38]
    strh r0, [r4, #0x3a]
    add r1, r4, #0x40
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0x41
    swpb r0, r2, [r1]
    add r1, r4, #0x42
    swpb r0, r2, [r1]
    add r1, r4, #0x43
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, =data_020b7350
    add r1, r4, #0x44
    str r0, [r4, #0x0]
    swpb r0, r2, [r1]
L_020074f4:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007504:
    mov r0, #0x20
    bl func_020023ac
    movs r4, r0
    beq L_02007520
    bl func_020023b8
    ldr r0, =data_020b775c
    str r0, [r4, #0x0]
L_02007520:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007530:
    mov r0, #0x3c
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02002bc8
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007558:
    mov r0, #0x28
    bl func_020023ac
    movs r4, r0
    beq L_02007594
    bl func_020023b8
    ldr r1, =data_020b7240
    mvn r0, #0x0
    str r1, [r4, #0x0]
    str r0, [r4, #0x20]
    add r1, r4, #0x24
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0x25
    mov r0, #0x1
    swpb r0, r0, [r1]
L_02007594:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_020075a4:
    mov r0, #0x50
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02006700
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_020075cc:
    mov r0, #0x30
    bl func_020023ac
    movs r4, r0
    beq L_02007600
    bl func_020023b8
    ldr r1, =data_020b782c
    mov r0, #0x0
    str r1, [r4, #0x0]
    str r0, [r4, #0x20]
    add r1, r4, #0x26
    swpb r0, r0, [r1]
    mov r0, #0x4
    str r0, [r4, #0x2c]
L_02007600:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007610:
    mov r0, #0x5c
    bl func_020023ac
    movs r4, r0
    beq L_02007648
    bl func_0200825c
    ldr r1, =data_020b77d8
    mov r0, #0x0
    str r1, [r4, #0x0]
    str r0, [r4, #0x30]
    str r0, [r4, #0x50]
    str r0, [r4, #0x54]
    str r0, [r4, #0x58]
    add r1, r4, #0x25
    swpb r0, r0, [r1]
L_02007648:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007658:
    mov r0, #0x44
    bl func_020023ac
    movs r4, r0
    beq L_02007720
    bl func_020023b8
    ldr r0, =data_020b7544
    mvn r2, #0x0
    str r0, [r4, #0x0]
    str r2, [r4, #0x20]
    add r1, r4, #0x24
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldr r1, =data_020b73e4
    add r0, sp, #0x58
    str r1, [r4, #0x0]
    rsb r1, r2, #0x270
    str r1, [sp, #0xa18]
    bl func_020a2090
    add r0, sp, #0x58
    bl func_020a1f24
    ldr r1, =0xaaaaaaab
    mov r3, #0x3
    umull r1, r2, r0, r1
    mov r2, r2, lsr #0x1
    umull r1, r2, r3, r2
    sub r2, r0, r1
    cmp r2, #0x2
    bne L_020076dc
    ldr r0, =0x27c4a91f
    str r0, [r4, #0x28]
    add r0, r0, #0x1
    str r0, [r4, #0x2c]
    b L_02007708
L_020076dc:
    cmp r2, #0x1
    bne L_020076f8
    ldr r0, =0x1a0e9efd
    str r0, [r4, #0x28]
    add r0, r0, #0x1
    str r0, [r4, #0x2c]
    b L_02007708
L_020076f8:
    ldr r0, =0x1a0ea2dd
    str r0, [r4, #0x28]
    add r0, r0, #0x1
    str r0, [r4, #0x2c]
L_02007708:
    mov r0, #0x0
    str r0, [r4, #0x34]
    str r0, [r4, #0x30]
    str r0, [r4, #0x3c]
    str r0, [r4, #0x38]
    str r0, [r4, #0x40]
L_02007720:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007730:
    mov r0, #0x34
    bl func_020023ac
    movs r4, r0
    beq L_02007758
    bl func_0200825c
    ldr r0, =data_020b7594
    add r1, r4, #0x30
    str r0, [r4, #0x0]
    mov r0, #0x0
    swpb r0, r0, [r1]
L_02007758:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007768:
    mov r0, #0x38
    bl func_020023ac
    movs r4, r0
    beq L_02007798
    bl func_0200825c
    ldr r0, =data_020b727c
    add r1, r4, #0x30
    str r0, [r4, #0x0]
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, =0x5f807ef0
    str r0, [r4, #0x34]
L_02007798:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_020077a8:
    mov r0, #0x38
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02003ab0
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_020077d0:
    mov r0, #0x2c
    bl func_020023ac
    movs r4, r0
    beq L_0200780c
    bl func_020023b8
    ldr r1, =data_020b7544
    mvn r0, #0x0
    str r1, [r4, #0x0]
    str r0, [r4, #0x20]
    add r1, r4, #0x24
    mov r2, #0x0
    swpb r0, r2, [r1]
    ldr r0, =data_020b7680
    str r0, [r4, #0x0]
    str r2, [r4, #0x28]
L_0200780c:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_0200781c:
    mov r0, #0x4c
    bl func_020023ac
    movs r4, r0
    beq L_0200787c
    bl func_020023b8
    ldr r0, =data_020b7870
    add r1, r4, #0x20
    str r0, [r4, #0x0]
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r0, r4, #0x22
    bl func_02059384
    mvn r0, #0x0
    strh r0, [r4, #0x26]
    strh r0, [r4, #0x28]
    mov r0, #0x4
    str r0, [r4, #0x2c]
    mov r0, #0x0
    str r0, [r4, #0x3c]
    add r1, r4, #0x48
    mov r2, #0x1
    swpb r0, r2, [r1]
    add r1, r4, #0x49
    swpb r0, r2, [r1]
L_0200787c:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_0200788c:
    mov r0, #0x2c
    bl func_020023ac
    movs r4, r0
    beq L_020078b4
    bl func_020023b8
    ldr r0, =data_020b7720
    add r1, r4, #0x20
    str r0, [r4, #0x0]
    mov r0, #0x0
    swpb r0, r0, [r1]
L_020078b4:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_020078c4:
    mov r0, #0x44
    bl func_020023ac
    movs r4, r0
    beq L_02007930
    bl func_020023b8
    ldr r0, =data_020b7720
    add r1, r4, #0x20
    mov r2, #0x0
    str r0, [r4, #0x0]
    swpb r0, r2, [r1]
    mov r1, r2
L_020078f0:
    add r0, r4, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x2c]
    cmp r2, #0x6
    blo L_020078f0
    ldr r1, =data_020b76f4
    add r0, sp, #0x2c
    str r1, [r4, #0x0]
    bl func_020023b8
    ldr r1, =data_020b7720
    add r2, sp, #0x4c
    str r1, [sp, #0x2c]
    mov r1, #0x0
    swpb r1, r1, [r2]
    add r0, sp, #0x2c
    bl func_02002408
L_02007930:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007940:
    mov r0, #0x4c
    bl func_020023ac
    movs r4, r0
    beq L_020079c0
    bl func_020023b8
    ldr r0, =data_020b7720
    add r1, r4, #0x20
    mov r2, #0x0
    str r0, [r4, #0x0]
    swpb r0, r2, [r1]
    mov r1, r2
L_0200796c:
    add r0, r4, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x2c]
    cmp r2, #0x6
    blo L_0200796c
    ldr r1, =data_020b76c8
    add r0, r4, #0x44
    str r1, [r4, #0x0]
    bl func_02059384
    mvn r1, #0x0
    strh r1, [r4, #0x48]
    add r0, sp, #0x0
    strh r1, [r4, #0x4a]
    bl func_020023b8
    ldr r1, =data_020b7720
    add r2, sp, #0x20
    str r1, [sp, #0x0]
    mov r1, #0x0
    swpb r1, r1, [r2]
    add r0, sp, #0x0
    bl func_02002408
L_020079c0:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_020079d0:
    mov r0, #0x30
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02006228
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_020079f8:
    mov r0, #0x30
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02005e7c
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007a20:
    mov r0, #0x40
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_020064a4
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007a48:
    mov r0, #0x58
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02009848
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007a70:
    mov r0, #0x50
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02000df0
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007a98:
    mov r0, #0x38
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02004398
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007ac0:
    mov r0, #0x38
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02004984
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007ae8:
    mov r0, #0x30
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_020031d8
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007b10:
    mov r0, #0x48
    bl func_020023ac
    movs r4, r0
    beq L_02007b2c
    bl func_0200125c
    ldr r0, =data_020b6fc4
    str r0, [r4, #0x0]
L_02007b2c:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007b3c:
    mov r0, #0x48
    bl func_020023ac
    movs r4, r0
    beq L_02007b58
    bl func_0200125c
    ldr r0, =data_020b6f98
    str r0, [r4, #0x0]
L_02007b58:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007b68:
    mov r0, #0x48
    bl func_020023ac
    movs r4, r0
    beq L_02007b84
    bl func_0200125c
    ldr r0, =data_020b6f6c
    str r0, [r4, #0x0]
L_02007b84:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007b94:
    mov r0, #0x48
    bl func_020023ac
    movs r4, r0
    beq L_02007bb0
    bl func_0200125c
    ldr r0, =data_020b6f40
    str r0, [r4, #0x0]
L_02007bb0:
    add sp, sp, #0x21c
    add sp, sp, #0x800
    mov r0, r4
    ldmfd sp!, {r3, r4, pc}
L_02007bc0:
    mov r0, #0x24
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_0200429c
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007be8:
    mov r0, #0x2c
    bl func_020023ac
    cmp r0, #0x0
    addeq sp, sp, #0x21c
    addeq sp, sp, #0x800
    ldmeqfd sp!, {r3, r4, pc}
    bl func_02000cb0
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
L_02007c10:
    mov r0, #0x0
    add sp, sp, #0x21c
    add sp, sp, #0x800
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
