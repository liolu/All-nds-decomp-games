/* compiler: 2.0/sp2p2  */
/* func_0203a9cc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203a9cc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02011dd8();
extern M2C_UNK func_020377fc();
extern M2C_UNK func_02048c7c();
extern M2C_UNK data_020e27ac;
void func_020378a8(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    func_020377fc(arg0, arg2, arg3);
    func_02048c7c(arg2, arg3, &data_020e27ac, (arg3 - func_02011dd8(arg2)) - 1);
    temp_r4 = func_02011dd8(arg2);
    func_020377fc(arg1, arg2 + temp_r4, 4 - func_02011dd8(arg2));
}
