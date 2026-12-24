/* compiler: 2.0/sp1p5  */
/* func_0202b158 from advance-wars-days-of-ruin/src/auto/func_0202b158.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b714c();
extern void *func_020b7134();
extern M2C_UNK func_020b950c();
extern M2C_UNK data_021f80e4;
s32 func_020b7cec(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x24) + (s32) &data_021f80e4;
    temp_r0 = func_020b7134(temp_r5 + 0xC, 0);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    func_020b714c(temp_r5 + 0xC, temp_r0);
    (*(void **) ((s8 *) (temp_r0) + (0xC))) = arg1;
    (*(void **) ((s8 *) (arg1) + (8)))      = temp_r0;
    func_020b950c((*(s32 *) ((s8 *) (temp_r0) + (8))));
    return (*(s32 *) ((s8 *) (temp_r0) + (8)));
}
