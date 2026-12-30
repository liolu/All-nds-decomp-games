/* compiler: 1.2/sp2p3 */
/* Uses instructions the compiler never generates: written in assembly. */
extern char data_027e0b40[];
// clang-format off
asm void VxVideo_ConvertYuvToRgb555(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    ldr r8, [r0, #0xc]
    ldr r9, [r0, #0x10]
    ldr r10, [r0, #0x14]
    rsb r5, r9, #0x200
    rsb r6, r9, #0x100
    sub r7, r8, r9
    mov r7, r7, lsl #0x1
    stmfd sp!, {r5, r6, r7, r8, r9, r10}
    ldr r1, [r0, #0x4]
    ldr r2, [r0, #0x8]
    ldr r0, [r0, #0x0]
    ldr r3, =data_027e0b40
    add lr, r2, r8
L_01ffddd8:
    str r10, [sp, #-4]!
    ldr r10, [sp, #0x14]
L_01ffdde0:
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    ldrb r5, [r1, #0x1]
    ldrb r6, [r1], #0x2
    ldrb r4, [r0], #0x1
    sub r5, r5, #0x80
    sub r6, r6, #0x80
    add r7, r5, r6, asr #0x1
    sub r7, r3, r7
    add r5, r3, r5, lsl #0x1
    add r6, r3, r6, lsl #0x1
    add r6, r6, #0x300
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    sub r4, r4, #0x4
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #0x1
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [r2], #0x4
    sub r4, r4, #0x4
    ldrb r8, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    ldrb r4, [r0], #-0xff
    add r8, r11, r8, lsl #0x5
    add r8, r8, ip, lsl #0xa
    ldrb r9, [r7, r4]
    ldrb r11, [r5, r4]
    ldrb ip, [r6, r4]
    add r8, r8, r9, lsl #0x15
    add r8, r8, r11, lsl #0x10
    add r8, r8, ip, lsl #0x1a
    str r8, [lr], #0x4
    subs r10, r10, #0x10
    bgt L_01ffdde0
    ldr r10, [sp], #4
    ldr r5, [sp, #0x0]
    ldr r6, [sp, #0x4]
    ldr r7, [sp, #0x8]
    add r0, r0, r5
    add r1, r1, r6
    add r2, r2, r7
    add lr, lr, r7
    subs r10, r10, #0x2
    bgt L_01ffddd8
    ldmfd sp!, {r5, r6, r7, r8, r9, r10}
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    bx lr
}
// clang-format on
