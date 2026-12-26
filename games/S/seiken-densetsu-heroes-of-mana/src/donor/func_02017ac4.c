/* compiler: 2.0/sp1p5  */
/* func_0200f764 from projets/rayman-rr/src/auto/func_0200f764.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 RTCi_Bss;
// clang-format off
asm void func_02017ac4(void) {
    ldr ip, =RTCi_Bss
L_0200f768:
    ldr r0, [ip, #0x0]
    cmp r0, #0x1
    beq L_0200f768
    bx lr
}
// clang-format on
