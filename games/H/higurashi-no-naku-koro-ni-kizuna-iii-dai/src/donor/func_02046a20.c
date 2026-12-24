/* compiler: 2.0/sp2p2  */
/* func_02049730 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049730.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14();
extern M2C_UNK func_0204741c();
extern M2C_UNK data_020e5924;
extern M2C_UNK data_020e5958;
s32 func_02046a20(s32 arg0, u32 arg1) {
    if (arg0 == 0) {
        func_02046a14(&data_020e5924);
        return 0;
    }
    if (arg1 < 0xE0U) {
        func_02046a14(&data_020e5958);
        return 0;
    }
    func_0204741c();
    return arg0;
}
