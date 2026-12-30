/* compiler: 2.0/sp1p5  */
/* func_0202b3bc from advance-wars-days-of-ruin/src/auto/func_0202b3bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b91f0();
extern M2C_UNK func_020bb66c();
extern M2C_UNK data_021fb624;
void func_020b9b0c(void *arg0) {
    void *temp_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    func_020bb66c();
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (8))) = 0;
        return;
    }
    func_020b91f0(((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0x24) + (s32) &data_021fb624 + 0xC, arg0);
}
