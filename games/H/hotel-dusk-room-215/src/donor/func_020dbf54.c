/* compiler: 2.0/sp1p5  */
/* func_020745fc from advance-wars-days-of-ruin/src/auto/func_020745fc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020da46c();
void func_020dbf54(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_020da46c(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_020da46c(temp_r0, &sp0);
}
