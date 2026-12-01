#include "m2c.h"

void func_0200a0d0(void);
void func_02011514(void);
void func_02011544(void);
void func_02011574(void);
void func_02011664(void);
void func_02017258(void);
void func_020173cc(void);
void func_02018e48(void);
void func_0201c924(void);
void func_0201c960(void);
void func_02022290(void);
void func_0202232c(void);
void func_02022724(void);
void func_020306d4(void);
void func_0203b944(void);
void func_0203cd34(void);
void func_0203cda8(void);
void func_0203d070(void);
void func_0203d0b0(void);
void func_0203f6d4(void);
void func_0203f848(void);
void func_0203f920(void);
void func_0203fb28(void);
void func_0203fbb4(void);
void func_0203fe8c(void);
void func_0203fef4(void);
void func_0204006c(void);
void func_020401c0(void);
void NNS_SndPlayerSetTrackVolume(void);
void func_0204d5d8(void);
void OS_SPrintf(void);
void OS_SetTick(void);
extern char data_020692cc[];
extern char data_0206af14[];
extern char data_0206af20[];
extern char data_0206af30[];
extern char data_0206e65c[];
extern char data_0206e664[];
extern char data_0206e6b4[];
extern char data_02086ce8[];
extern char data_02086f88[];
extern char data_02086f9c[];
extern char data_02086f9e[];
extern char data_02086fc4[];
extern char data_020871d4[];
extern char data_020871fc[];
extern char data_02087204[];
extern char data_020873e8[];
extern char data_020b8b24[];
// clang-format off
asm void func_02017538(void) {
    stmdb sp!, {r3, r4, lr}
    sub sp, sp, #0xc
    ldr r0, =data_020871d4
    ldrb r0, [r0, #0x2]
    cmp r0, #0x0
    beq L_0201757c
    bl func_020173cc
L_0201757c:
    mov r0, #0x3
    bl func_020306d4
    cmp r0, #0x0
    ldrne r0, =data_020871d4
    ldrneb r0, [r0, #0x2]
    cmpne r0, #0x9
    beq L_020175dc
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    beq L_020175dc
    ldr r0, =data_020871d4
    ldr r0, [r0, #0x18]
    cmp r0, #0x0
    moveq r1, #0x1
    movne r1, #0x0
    ldr r0, =data_020871d4
    cmp r1, #0x0
    str r1, [r0, #0x18]
    add r1, r0, #0x2
    movne r0, #0x1
    swpneb r0, r0, [r1]
    moveq r0, #0x5
    swpeqb r0, r0, [r1]
L_020175dc:
    ldr r0, =data_020871d4
    ldrb r1, [r0, #0x2]
    cmp r1, #0x9
    addls pc, pc, r1, lsl #0x2
    b L_02017af4
L_020175f0:
    b L_02017af4
    b L_02017618
    b L_0201775c
    b L_02017af4
    b L_02017770
    b L_02017af4
    b L_02017af4
    b L_02017858
    b L_020179c4
    b L_02017a50
L_02017618:
    ldr r0, =data_0206af14
    bl func_0203fe8c
    bl func_020401c0
    ldr r1, [r0, #0x24]
    bic r1, r1, #0x2
    str r1, [r0, #0x24]
    ldr r0, =data_0206af20
    bl func_0203fe8c
    bl func_020401c0
    ldr r1, [r0, #0x24]
    mov r2, #0x1
    bic r1, r1, #0x2
    str r1, [r0, #0x24]
    ldr r1, =data_0206e65c
    ldr r0, =data_020871d4
    str r2, [r1, #0x0]
    str r2, [r0, #0x18]
    add r1, r0, #0x2
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldr r0, =data_020b8b24
    bl func_0203d070
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x0]
    bl func_0203cd34
    mov r0, #0x9
    str r0, [sp, #0x0]
    ldr r0, =0x4000050
    mov r1, #0x4
    mov r2, #0x1
    mov r3, #0xb
    bl func_0204d5d8
    ldr r1, =data_02086fc4
    ldr r0, =data_020871fc
    ldmia r1, {r2, r3}
    stmia r0, {r2, r3}
    bl func_0203f848
    ldr r1, =0xffff
    mov r2, #0x28
    bl NNS_SndPlayerSetTrackVolume
    bl func_0203fb28
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x4
    bne L_020176e8
    mov r0, #0x16
    bl func_0200a0d0
    mov r0, #0x19
    bl func_0200a0d0
L_020176e8:
    mov r0, #0x0
    mov r1, r0
    bl func_0203f6d4
    mov r0, #0x0
    bl func_0203b944
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x4
    bne L_0201771c
    mov r0, #0x20
    mov r1, #0x5
    bl func_02011664
    b L_02017728
L_0201771c:
    mov r0, #0x32
    mov r1, #0x2
    bl func_02011664
L_02017728:
    mov r0, #0x0
    bl func_02011514
    mov r0, #0x0
    bl func_02011574
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x3
    bne L_02017750
    mov r0, #0x0
    bl func_02011544
L_02017750:
    bl func_0201c924
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
L_0201775c:
    add r1, r0, #0x4
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
L_02017770:
    ldrb r0, [r0, #0x4]
    cmp r0, #0x0
    beq L_02017790
    cmp r0, #0x1
    cmpne r0, #0x2
    beq L_020177dc
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
L_02017790:
    ldr r0, =data_02087204
    mov r1, #0x0
    mov r2, #0x1
    bl func_02022724
    tst r0, #0x1000000
    beq L_020177b0
    and r0, r0, #0xff
    bl func_02017258
L_020177b0:
    mov r0, #0x1
    bl func_020306d4
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r3, r4, pc}
    ldr r0, =data_020871d4
    mov r2, #0x5
    add r1, r0, #0x2
    swpb r0, r2, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
L_020177dc:
    ldr r0, =data_02087204
    mov r1, #0x0
    mov r2, #0x1
    bl func_02022724
    tst r0, #0x1000000
    beq L_020177fc
    and r0, r0, #0xff
    bl func_02017258
L_020177fc:
    mov r0, #0x1
    bl func_020306d4
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r3, r4, pc}
    ldr r3, =data_020871d4
    mov ip, #0x0
    add r2, r3, #0x4
    swpb r1, ip, [r2]
    add r2, r3, #0x2
    mov r1, #0x3
    swpb r1, r1, [r2]
    mov r0, #0x20
    str ip, [sp, #0x0]
    ldr r4, =data_020b8b24
    str ip, [sp, #0x4]
    mov r1, r0
    mov r2, #0xc0
    mov r3, #0x78
    str r4, [sp, #0x8]
    bl func_0203d0b0
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
L_02017858:
    ldr r0, =data_0206af14
    bl func_0203fe8c
    bl func_020401c0
    ldr r1, [r0, #0x24]
    orr r1, r1, #0x2
    str r1, [r0, #0x24]
    ldr r0, =data_0206af20
    bl func_0203fe8c
    bl func_020401c0
    ldr r1, [r0, #0x24]
    mov r2, #0x0
    orr r1, r1, #0x2
    str r1, [r0, #0x24]
    ldr r1, =data_0206e65c
    ldr r0, =data_020871d4
    str r2, [r1, #0x0]
    str r2, [r0, #0x18]
    add r1, r0, #0x2
    swpb r0, r2, [r1]
    mov r0, #0x4
    str r0, [sp, #0x0]
    ldr r0, =0x4000050
    mov r1, #0x10
    mov r2, #0x1
    mov r3, #0xb
    bl func_0204d5d8
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cda8
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x0]
    bl func_0203cda8
    ldr r1, =data_020871d4
    ldr r0, [r1, #0x28]
    ldr r1, [r1, #0x2c]
    bl OS_SetTick
    ldr r2, =data_02086f88+0x12
    ldr r1, =data_02086f9e
    ldrsh r4, [r2, #0x0]
    ldrh r3, [r1, #0x0]
    ldr r0, =data_02086f9c
    add r4, r4, #0x1
    strh r4, [r2, #0x0]
    add r2, r3, #0x1
    strh r2, [r1, #0x0]
    ldrh r3, [r0, #0x0]
    ldr r2, =data_02086f88+0xb
    ldr r1, =data_02086f88+0x7
    add r3, r3, #0x1
    strh r3, [r0, #0x0]
    ldrb r0, [r2, #0x0]
    ldrb r3, [r1, #0x0]
    add r0, r0, #0x1
    swpb r0, r0, [r2]
    add r0, r3, #0x1
    swpb r0, r0, [r1]
    bl func_0201c960
    bl func_0203f848
    ldr r1, =0xffff
    mov r2, #0x7f
    bl NNS_SndPlayerSetTrackVolume
    bl func_0203fbb4
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x4
    bne L_0201799c
    mov r0, #0x17
    bl func_0200a0d0
    ldr r0, =data_0206e6b4
    ldrsh r0, [r0, #0x88]
    cmp r0, #0xa
    bgt L_0201799c
    ldr r0, =data_0206e664
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_02017994
    mov r0, #0x15
    bl func_0200a0d0
    b L_0201799c
L_02017994:
    mov r0, #0x14
    bl func_0200a0d0
L_0201799c:
    ldr r0, =data_02086f88
    ldrb r0, [r0, #0x0]
    cmp r0, #0x1
    addne sp, sp, #0xc
    ldmneia sp!, {r3, r4, pc}
    ldr r0, =data_0206e6b4
    mov r1, #0x1
    str r1, [r0, #0xd8]
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
L_020179c4:
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r3, r4, pc}
    ldr r0, =data_0206af20
    bl func_0203fe8c
    bl func_020401c0
    ldr r2, [r0, #0x24]
    ldr r1, =data_020b8b24
    orr r2, r2, #0x2
    str r2, [r0, #0x24]
    ldr ip, =data_02086ce8+0x1
    mov lr, #0x4
    ldr r0, [r1, #0x28]
    swpb r1, lr, [ip]
    ldr r3, =data_0206e65c
    mov r4, #0x0
    ldr r2, =data_020871d4
    str r4, [r3, #0x0]
    str r4, [r2, #0x18]
    bl func_0203cda8
    ldr r1, =data_020871d4
    ldr r0, [r1, #0x28]
    ldr r1, [r1, #0x2c]
    bl OS_SetTick
    bl func_0203f920
    ldr r0, =data_0206e6b4
    mov r1, #0x1
    str r1, [r0, #0xbc]
    add r1, r0, #0x16
    mov r0, r4
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
L_02017a50:
    mvn r0, #0xf
    mov r1, #0xa
    mov r2, #0x3
    bl func_02022290
    bl func_0203f920
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqia sp!, {r3, r4, pc}
    ldr r0, =data_0206af20
    bl func_0203fe8c
    bl func_020401c0
    ldr r1, =data_0206e6b4
    mov r4, r0
    ldrb r2, [r1, #0x18]
    ldr r0, =data_020873e8
    ldr r1, =data_0206af30
    str r2, [sp, #0x0]
    mov r2, #0x0
    mov r3, #0x6
    bl OS_SPrintf
    ldr r0, [r4, #0x1c]
    ldr r2, =data_020873e8
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    ldr r0, =data_020b8b24
    ldr r1, =data_0206e65c
    ldr r0, [r0, #0x28]
    mov r2, #0x0
    str r2, [r1, #0x0]
    ldr r1, =data_020871d4
    str r2, [r1, #0x18]
    bl func_0203cda8
    bl func_02018e48
    ldr r0, =data_0206e6b4
    mov r2, #0x0
    add r1, r0, #0x16
    swpb r0, r2, [r1]
L_02017af4:
    add sp, sp, #0xc
    ldmia sp!, {r3, r4, pc}
}
// clang-format on
