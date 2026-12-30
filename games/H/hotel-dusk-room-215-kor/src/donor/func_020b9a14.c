/* compiler: 2.0/sp2p2  */
/* func_0202b40c from advance-wars-days-of-ruin/src/auto/func_0202b40c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b8ac0();
extern M2C_UNK func_020b97fc();
extern M2C_UNK func_020b984c();
extern M2C_UNK data_021f8158;
void func_020b9a14(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = (*(M2C_UNK **) ((s8 *) (arg0) + (4)));
    if (temp_r4 != ((void *) 0)) {
        func_020b8ac0(temp_r4, arg0);
        (*(M2C_UNK **) ((s8 *) (arg0) + (4))) = ((void *) 0);
    }
    func_020b8ac0(&data_021f8158, arg0);
    (*(s8 *) ((s8 *) (arg0) + (0x3D))) = arg1;
    if (temp_r4 != ((void *) 0)) {
        func_020b97fc(temp_r4, arg0);
    }
    func_020b984c(arg0);
}
