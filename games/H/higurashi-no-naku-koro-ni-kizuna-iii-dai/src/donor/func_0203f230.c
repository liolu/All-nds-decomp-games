/* compiler: 2.0/sp2p2  */
/* func_0204210c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204210c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203ef98(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_0203f01c(M2C_UNK *, s32);
extern s32 func_0203f860(M2C_UNK *);
extern M2C_UNK data_020e3b78;
s32 func_0203f230(s32 arg0) {
    u8 sp0[512];
    s32 var_r0;

    if (arg0 == 0) {
        func_0203ef98(0, &data_020e3b78);
        return 0;
    }
    func_0203f01c(sp0, arg0);
    var_r0 = func_0203f860(sp0);
    if (var_r0 < 0) {
        var_r0 = 0x7FFFF800;
    }
    return var_r0;
}
