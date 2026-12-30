/* Uses instructions the compiler never generates: written in assembly. */
extern void VxAudio_LpcSynthesis();
extern void VxAudio_AverageCoefs();
// clang-format off
asm void VxAudio_SynthesizeInterpolated(void) {
    stmfd sp!, {r1, r4, lr}
    ldr r2, [r1, #0x6c]
    cmp r2, #0x1
    add r0, r3, #0x200
    str r4, [r1, #0x74]
    addne r3, r1, #0x28
    addne r4, r3, #0x20
    addeq r4, r1, #0x28
    addeq r3, r4, #0x20
    stmia r3, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, r4
    bl VxAudio_AverageCoefs
    stmfd sp!, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, r4
    bl VxAudio_AverageCoefs
    mov r2, #0x20
    bl VxAudio_LpcSynthesis
    ldmfd sp!, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, #0x20
    bl VxAudio_LpcSynthesis
    mov r2, r3
    bl VxAudio_AverageCoefs
    mov r2, #0x20
    bl VxAudio_LpcSynthesis
    ldmia r3, {r5, r6, r7, r8, r9, r10, r11, ip}
    mov r2, #0x20
    bl VxAudio_LpcSynthesis
    ldmfd sp!, {r1, r4, pc}
}
// clang-format on
