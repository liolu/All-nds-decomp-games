/* compiler: 2.0/sp2p2  */
/* func_0204c0bc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204c0bc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046150();
extern s32 *func_020351fc();
extern M2C_UNK func_0203529c();
extern M2C_UNK data_020e2510;
extern u8 data_021092c4;
void func_02034f98(s32 arg0) {
    if (data_021092c4 == 0) {
        func_0203529c((*(s32 *) ((s8 *) (&data_020e2510) + (8))), (*(s32 *) ((s8 *) (&data_020e2510) + (4))));
        return;
    }
    if (arg0 == 0) {
        func_0203529c((*(s32 *) ((s8 *) (&data_020e2510) + (8))), (*(s32 *) ((s8 *) (&data_020e2510) + (0x14))));
        return;
    }
    func_02046150(*func_020351fc());
}
