/* compiler: 2.0/sp2p2  */
/* func_0204b120 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204b120.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14();
extern M2C_UNK func_0204879c();
extern M2C_UNK data_020e5e18;
extern M2C_UNK data_020e5e4c;
s32 func_02048550(s32 arg0, u32 arg1) {
    if (arg0 == 0) {
        func_02046a14(&data_020e5e18);
        return 0;
    }
    if (arg1 < 0xCU) {
        func_02046a14(&data_020e5e4c);
        return 0;
    }
    func_0204879c();
    return arg0;
}
