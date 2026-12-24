/* compiler: 2.0/sp2p2  */
/* func_0204bffc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204bffc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010a60(M2C_UNK *, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_020460e8(s32, M2C_UNK *);
extern s32 *func_020351fc();
extern M2C_UNK func_0203529c(s32, M2C_UNK *);
extern M2C_UNK data_020e2510;
extern M2C_UNK data_020e26b4;
extern M2C_UNK data_020e26c8;
extern u8 data_021092c4;
void func_02034ed8(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    u8 sp4[48];
    s32 *temp_r4;

    if (data_021092c4 == 0) {
        func_0203529c((*(s32 *) ((s8 *) (&data_020e2510) + (0x28))), (*(M2C_UNK **) ((s8 *) (&data_020e2510) + (4))));
        return;
    }
    if (arg0 == 0) {
        func_0203529c((*(s32 *) ((s8 *) (&data_020e2510) + (0x28))), (*(M2C_UNK **) ((s8 *) (&data_020e2510) + (0x14))));
        return;
    }
    if (arg1 == 0) {
        func_0203529c((*(s32 *) ((s8 *) (&data_020e2510) + (0x28))), &data_020e26b4);
        return;
    }
    temp_r4 = func_020351fc();
    func_02010a60(sp4, &data_020e26c8, arg1, arg2, arg3);
    func_020460e8(*temp_r4, sp4);
}
