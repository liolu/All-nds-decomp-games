/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02024498 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02024498.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_020d83dc[];
extern u8 data_020d83cc[];
extern u8 data_020d83e0[];
extern u8 data_020d4534[];
extern void func_0209dba4(u32 a0, u32 a1, u32 a2, u32 a3);
extern void func_0209dcc4(const void *srcp, void *destp, u32 size);
extern void func_0209da38(u32 a, u32 b, u32 c, u32 size, void *cb, u32 arg);
// clang-format off
asm void func_0209b654(void)
{
    stmdb sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    ldr r3, =data_020d83dc
    mov r7, r0
    ldr r5, [r3, #0]
    mov r6, r2
    cmp r5, #0
    ldreq r0, =data_020d83cc
    ldreq r0, [r0, #0]
    addeq r2, r0, r1
    beq L4590
    ldr r2, =data_020d83e0
    add r3, r1, r6
    ldr r4, [r2, #0]
    cmp r3, r4
    ldrlo r0, =data_020d83cc
    ldrlo r0, [r0, #0]
    addlo r2, r0, r1
    blo L4590
    cmp r1, r4
    addhs r0, r5, r1
    subhs r2, r0, r4
    bhs L4590
    ldr r3, =data_020d83cc
    ldr r2, =data_020d4534
    ldr ip, [r3, #0]
    ldr r3, [r2, #0]
    mvn r2, #0
    cmp r3, r2
    sub r4, r4, r1
    add r2, ip, r1
    beq L452c
    mov r0, r3
    mov r1, r7
    mov r3, r4
    bl func_0209dba4
    b L4538
L452c:
    mov r1, r2
    mov r2, r4
    bl func_0209dcc4
L4538:
    ldr r0, =data_020d4534
    mvn r1, #0
    ldr r0, [r0, #0]
    cmp r0, r1
    beq L4574
    mov ip, #0
    str ip, [sp, #0]
    mov r2, r5
    add r1, r7, r4
    sub r3, r6, r4
    str ip, [sp, #4]
    bl func_0209da38
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4574:
    mov r1, r5
    add r0, r7, r4
    sub r2, r6, r4
    bl func_0209dcc4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L4590:
    ldr r0, =data_020d4534
    mvn r1, #0
    ldr r0, [r0, #0]
    cmp r0, r1
    beq L45c8
    mov r4, #0
    str r4, [sp, #0]
    mov r1, r7
    mov r3, r6
    str r4, [sp, #4]
    bl func_0209da38
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
L45c8:
    mov r1, r2
    mov r0, r7
    mov r2, r6
    bl func_0209dcc4
    add sp, sp, #0xc
    ldmia sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
