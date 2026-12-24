/* compiler: 2.0/sp2p2  */
/* func_02049c74 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049c74.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14(M2C_UNK *);
extern s32 func_02047de4(s32);
extern M2C_UNK data_020e5b9c;
s32 func_02047014(void *arg0) {
    s32 var_r4;

    if ((*(s32 *) ((s8 *) (arg0) + (0x58))) == 0) {
        func_02046a14(&data_020e5b9c);
        return 4;
    }
    var_r4 = (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x28))((*(void **) ((u8 *) arg0 + 8)));
    if ((var_r4 == 3) &&
        (func_02047de4((*(s32 *) ((s8 *) ((((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0xC) + (s32) arg0)) + (0x20)))) != 0)) {
        var_r4 = 2;
    }
    return var_r4;
}
