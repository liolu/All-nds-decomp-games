/* compiler: 2.0/sp1p5  */
/* func_0202b3bc from advance-wars-days-of-ruin/src/auto/func_0202b3bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b7438();
extern M2C_UNK func_020b98b4();
extern M2C_UNK data_021f8164;
void func_020b7d54(void *arg0) {
    void *temp_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    func_020b98b4();
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (8))) = 0;
        return;
    }
    func_020b7438(((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0x24) + (s32) &data_021f8164 + 0xC, arg0);
}
