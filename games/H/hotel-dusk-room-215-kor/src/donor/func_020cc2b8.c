/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02010674 from z148-crazy-machines/src/donor/func_02010674.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 (*UnkCompareFunc)(void *a, void *b);
// clang-format off
asm void func_020cc2b8(register void *head, register u32 num, register u32 size, register UnkCompareFunc compare, void *stackBuf) {
    stmdb   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    cmp     r1, #1
    ble     @end
    ldr     r4, [sp, #0x24]
    mov     r11, r3
    mov     r8, r2
    cmp     r4, #0
    bne     @have_stack
    clz     r2, r1
    rsb     r2, r2, #0x20
    mov     r2, r2, lsl #3
    sub     sp, sp, r2
    mov     r4, sp
    str     r2, [sp, #-4]!
@have_stack:
    sub     r1, r1, #1
    mla     r1, r1, r8, r0
    mov     r5, r4
    str     r0, [r4], #4
    str     r1, [r4], #4
    clz     r2, r8
    rsb     r2, r2, #0x20
    str     r2, [sp, #-4]!
@pop_range:
    cmp     r4, r5
    beq     @done
    ldr     r7, [r4, #-4]
    ldr     r6, [r4, #-8]!
    sub     r2, r7, r6
    cmp     r2, r8
    bne     @partition
    mov     r0, r6
    mov     r1, r7
    blx     r11
    cmp     r0, #0
    ble     @pop_range
    mov     r0, r8
    tst     r0, #3
    beq     @swap2_words
@swap2_bytes:
    ldrb    r1, [r6]
    subs    r0, r0, #1
    swpb    r1, r1, [r7]
    add     r7, r7, #1
    strb    r1, [r6], #1
    bne     @swap2_bytes
    b       @pop_range
@swap2_words:
    ldr     r1, [r6]
    subs    r0, r0, #4
    swp     r1, r1, [r7]
    add     r7, r7, #4
    str     r1, [r6], #4
    bne     @swap2_words
    b       @pop_range
@partition:
    ldr     r3, [sp]
    sub     r2, r7, r6
    mov     r2, r2, lsr r3
    mla     r2, r2, r8, r6
    mov     r3, r6
    mov     r0, r8
    mov     r2, r2
    tst     r0, #3
    beq     @swapm_words
@swapm_bytes:
    ldrb    r1, [r2]
    subs    r0, r0, #1
    swpb    r1, r1, [r3]
    add     r3, r3, #1
    strb    r1, [r2], #1
    bne     @swapm_bytes
    b       @scan_init
@swapm_words:
    ldr     r1, [r2]
    subs    r0, r0, #4
    swp     r1, r1, [r3]
    add     r3, r3, #4
    str     r1, [r2], #4
    bne     @swapm_words
@scan_init:
    mov     r9, r6
    mov     r10, r7
    add     r9, r9, r8
@scan_left:
    cmp     r9, r7
    bge     @scan_right
    mov     r1, r6
    mov     r0, r9
    blx     r11
    cmp     r0, #0
    blt     @do1
    b       @skip1
@do1:
    add     r9, r9, r8
@skip1:
    blt     @scan_left
@scan_right:
    mov     r1, r6
    mov     r0, r10
    blx     r11
    cmp     r0, #0
    bgt     @do2
    b       @skip2
@do2:
    sub     r10, r10, r8
@skip2:
    bgt     @scan_right
    cmp     r9, r10
    bge     @place_pivot
    mov     r2, r9
    mov     r3, r10
    mov     r0, r8
    tst     r0, #3
    beq     @swaplr_words
@swaplr_bytes:
    ldrb    r1, [r2]
    subs    r0, r0, #1
    swpb    r1, r1, [r3]
    add     r3, r3, #1
    strb    r1, [r2], #1
    bne     @swaplr_bytes
    b       @next_scan
@swaplr_words:
    ldr     r1, [r2]
    subs    r0, r0, #4
    swp     r1, r1, [r3]
    add     r3, r3, #4
    str     r1, [r2], #4
    bne     @swaplr_words
@next_scan:
    add     r9, r9, r8
    sub     r10, r10, r8
    cmp     r9, r10
    ble     @scan_left
@place_pivot:
    mov     r2, r6
    mov     r3, r10
    mov     r0, r8
    tst     r0, #3
    beq     @swapp_words
@swapp_bytes:
    ldrb    r1, [r2]
    subs    r0, r0, #1
    swpb    r1, r1, [r3]
    add     r3, r3, #1
    strb    r1, [r2], #1
    bne     @swapp_bytes
    b       @push_ranges
@swapp_words:
    ldr     r1, [r2]
    subs    r0, r0, #4
    swp     r1, r1, [r3]
    add     r3, r3, #4
    str     r1, [r2], #4
    bne     @swapp_words
@push_ranges:
    sub     r2, r10, r6
    sub     r3, r7, r10
    cmp     r2, r3
    ble     @push_right_first
    sub     r2, r10, r8
    cmp     r6, r2
    blt     @do3
    b       @skip3
@do3:
    str     r6, [r4], #4
@skip3:
    blt     @do4
    b       @skip4
@do4:
    str     r2, [r4], #4
@skip4:
    add     r2, r10, r8
    cmp     r2, r7
    blt     @do5
    b       @skip5
@do5:
    str     r2, [r4], #4
@skip5:
    blt     @do6
    b       @skip6
@do6:
    str     r7, [r4], #4
@skip6:
    b       @pop_range
@push_right_first:
    add     r2, r10, r8
    cmp     r2, r7
    blt     @do7
    b       @skip7
@do7:
    str     r2, [r4], #4
@skip7:
    blt     @do8
    b       @skip8
@do8:
    str     r7, [r4], #4
@skip8:
    sub     r2, r10, r8
    cmp     r6, r2
    blt     @do9
    b       @skip9
@do9:
    str     r6, [r4], #4
@skip9:
    blt     @do10
    b       @skip10
@do10:
    str     r2, [r4], #4
@skip10:
    b       @pop_range
@done:
    add     sp, sp, #4
    sub     r4, r4, #4
    cmp     r4, sp
    beq     @do11
    b       @skip11
@do11:
    ldr     r0, [sp]
@skip11:
    beq     @do12
    b       @skip12
@do12:
    add     r0, r0, #4
@skip12:
    beq     @do13
    b       @skip13
@do13:
    add     sp, sp, r0
@skip13:
@end:
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx      lr
}
// clang-format on
