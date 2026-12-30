/* compiler: 2.0/sp1p5  */
/* func_02045094 from battle-of-giants-dinosaurs/src/auto/func_02045094.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 data_021fb6f8;
// clang-format off
asm void func_020ca558(void) {
    ldr ip, =data_021fb6f8
L_0200f6c8:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0200f6c8
    bx lr
}
// clang-format on
