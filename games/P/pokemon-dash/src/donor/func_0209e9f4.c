/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02027868 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02027868.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_020d8768[];
extern u8 data_020d876c[];
extern u8 data_020d8770[];
extern u8 data_020d8774[];
extern u8 data_020d8778[];
extern u8 data_020d877c[];
extern u8 data_020d8780[];
extern u8 data_020d8784[];
extern u8 data_020d8788[];
extern u8 data_020d87c0[];
extern u8 data_020d8a40[];
extern u8 data_020d9a40[];
extern u8 data_020da228[];
extern u8 data_020da2a0[];
extern u32 func_0209e500();
extern u32 func_0209e70c(u32);
extern u32 func_0209e840();
extern u32 func_0209e874();
extern u32 func_0209ebbc();
// clang-format off
asm void func_0209e9f4(void)
{
    stmdb sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    sub sp, sp, #4
    bl func_0209e500
    ldr r3, =data_020d8a40
    ldr r0, =data_020d8768
    mov r4, #0
    str r3, [r0]
    mov r1, r3
    mov r0, #0x18
L2788c:
    add r4, r4, #1
    mla r2, r4, r0, r1
    cmp r4, #0xff
    str r2, [r3], #0x18
    blt L2788c
    ldr r7, =data_020d9a40
    mov r10, #0
    ldr r5, =data_020d8770
    ldr r4, =data_020d8774
    ldr lr, =data_020d8784
    ldr r12, =data_020d877c
    ldr r3, =data_020d8780
    ldr r1, =data_020d876c
    ldr sb, =data_020da228
    ldr r6, =data_020d8778
    ldr r2, =data_020d8788
    mov r8, #1
    ldr r0, =data_020d87c0
    ldr r11, =data_020da2a0
    str sb, [r6]
    str r10, [r7, #0x7e8]
    str r10, [r5]
    str r10, [r4]
    str r10, [lr]
    str r10, [r12]
    str r10, [r3]
    str r8, [r2]
    str r10, [r1]
    str r0, [r11]
    bl func_0209ebbc
    mov r0, r8
    bl func_0209e874
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bxeq lr
    mov r2, #0x1a
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl func_0209e840
    mov r0, r8
    bl func_0209e70c
    add sp, sp, #4
    ldmia sp!, {r4, r5, r6, r7, r8, sb, r10, r11, lr}
    bx lr
}
// clang-format on
