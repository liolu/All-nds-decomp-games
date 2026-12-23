/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_ReleaseLockID from https://github.com/Project-Holon/aletheia src/game/arm9/os_spinlock.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned short u16;
// clang-format off
extern asm void func_02002efc(u16 lockID);
// clang-format on
// clang-format off
asm void func_02002efc(u16 lockID)
{
    ldr     r3, =0x02FFFFB0
    cmp     r0, #0x60
    addpl   r3, r3, #4
    subpl   r0, r0, #0x60
    submi   r0, r0, #0x40
    mov     r1, #0x80000000
    mov     r1, r1, lsr r0
    ldr     r2, [r3, #0]
    orr     r2, r2, r1
    str     r2, [r3, #0]
    bx      lr
}
// clang-format on
