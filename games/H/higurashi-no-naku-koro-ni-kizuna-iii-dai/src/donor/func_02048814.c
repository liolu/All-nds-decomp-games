/* compiler: 2.0/sp2p2  */
/* func_0204b3e4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204b3e4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14();
extern s32 func_02047d88();
extern M2C_UNK func_02047e0c();
extern M2C_UNK data_020e5f28;
extern M2C_UNK data_020e5f58;
s32 func_02048814(void *arg0) {
    s32 temp_r0;

    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        func_02046a14(&data_020e5f28);
        return 0;
    }
    temp_r0                          = func_02047d88(arg0 + 8, 0x44);
    (*(s32 *) ((s8 *) (arg0) + (4))) = temp_r0;
    if (temp_r0 == 0) {
        func_02046a14(&data_020e5f58);
        return 0;
    }
    func_02047e0c(temp_r0, 0, 0, 0, 0);
    return 1;
}
