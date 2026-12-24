/* compiler: 2.0/sp1p5  */
/* func_020c2be4 from simpsons-game/src/auto/func_020c2be4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02042198();
extern M2C_UNK func_020421b4(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK data_020e4038;
extern M2C_UNK data_0210c9ac;
s32 func_0204230c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if ((*(s32 *) ((s8 *) (&data_0210c9ac) + (4))) == 0) {
        func_02042198();
    }
    func_020421b4(&data_020e4038, 6, arg0, arg1, arg2);
    return 0;
}
