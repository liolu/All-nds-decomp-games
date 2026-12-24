/* compiler: 2.0/sp1p5  */
/* func_0202b40c from advance-wars-days-of-ruin/src/auto/func_0202b40c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b714c();
extern M2C_UNK func_020b7c4c();
extern M2C_UNK func_020b7bf0();
extern M2C_UNK data_021f7c98;
void func_020b7a08(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = (*(M2C_UNK **) ((s8 *) (arg0) + (4)));
    if (temp_r4 != ((void *) 0)) {
        func_020b714c(temp_r4, arg0);
        (*(M2C_UNK **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    }
    func_020b714c(&data_021f7c98, arg0);
    (*(s8 *) ((s8 *) (arg0) + (0x3D))) = arg1;
    if (temp_r4 != ((void *) 0)) {
        func_020b7c4c(temp_r4, arg0);
    }
    func_020b7bf0(arg0);
}
