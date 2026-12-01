/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02024e30 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02024e30.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_020d8444[];
extern u32 func_0209beb4(u32 a0, u32 a1, u32 a2);
extern u32 func_0209bc58(void);
extern void func_0209dcb0(u32 data, void *destp, u32 size);
extern u32 func_0209be14(u32 a0, u32 a1, u32 a2);
// clang-format off
asm void func_0209bf1c(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    ldr r0, =data_020d8444
    ldr r1, [r0, #0]
    cmp r1, #0
    addne sp, sp, #4
    ldmneia sp!, {lr}
    bxne lr
    mov r2, #1
    ldr r1, =0x027ffff0
    str r2, [r0, #0]
    mov r2, #0
    mov r0, #0x7e
    str r2, [r1, #0]
    bl func_0209beb4
    ldr r1, =0x027ffff0
    ldrh r0, [r1, #6]
    cmp r0, #0
    beq Lskip
Lwait:
    bl func_0209bc58
    ldrh r0, [r1, #6]
    cmp r0, #0
    bne Lwait
Lskip:
    ldr r2, =0x027fffb0
    mvn r3, #0
    mov r0, #0x10000
    ldr r1, =0x027fffb4
    str r3, [r2, #0]
    rsb r0, r0, #0
    str r0, [r1, #0]
    mov r0, #0
    str r0, [sp, #0]
    ldr r0, [sp, #0]
    ldr r1, =0x027fffc0
    mov r2, #0x28
    bl func_0209dcb0
    ldr ip, =0x04000204
    ldr r1, =0x027ffff0
    ldrh r3, [ip, #0]
    mov r0, #0x7e
    mov r2, #0
    orr r3, r3, #0x800
    strh r3, [ip, #0]
    ldrh r3, [ip, #0]
    orr r3, r3, #0x80
    strh r3, [ip, #0]
    bl func_0209be14
    ldr r1, =0x027ffff0
    mov r0, #0x7f
    mov r2, #0
    bl func_0209beb4
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
