/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
extern void VxVideo_DecodeResidual();
// clang-format off
asm void VxVideo_Block16x16_ResidualOnlyA(void) {
    b VxVideo_DecodeResidual
}
// clang-format on
