/* compiler: 2.0/sp1p5  */
/* func_0202b40c from advance-wars-days-of-ruin/src/auto/func_0202b40c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b7438();
extern M2C_UNK func_020b7f38();
extern M2C_UNK func_020b7edc();
extern M2C_UNK data_021f7d18;
void func_020b7cf4(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = (*(M2C_UNK **) ((s8 *) (arg0) + (4)));
    if (temp_r4 != ((void *) 0)) {
        func_020b7438(temp_r4, arg0);
        (*(M2C_UNK **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    }
    func_020b7438(&data_021f7d18, arg0);
    (*(s8 *) ((s8 *) (arg0) + (0x3D))) = arg1;
    if (temp_r4 != ((void *) 0)) {
        func_020b7f38(temp_r4, arg0);
    }
    func_020b7edc(arg0);
}
