/* compiler: 2.0/sp2p2  */
/* func_0204a958 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a958.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14();
extern M2C_UNK func_02047fdc();
extern M2C_UNK data_020e5db0;
extern M2C_UNK data_020e5de4;
s32 func_02047d88(s32 arg0, u32 arg1) {
    if (arg0 == 0) {
        func_02046a14(&data_020e5db0);
        return 0;
    }
    if (arg1 < 0x44U) {
        func_02046a14(&data_020e5de4);
        return 0;
    }
    func_02047fdc();
    return arg0;
}
