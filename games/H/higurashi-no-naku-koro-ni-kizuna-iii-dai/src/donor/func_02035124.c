/* compiler: 2.0/sp2p2  */
/* func_0204c1e4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204c1e4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 _fadd();
extern M2C_UNK _fdiv();
extern s32 _ffix();
extern s32 _ffltu();
extern M2C_UNK func_02046208();
extern M2C_UNK func_02046238();
extern s32 *func_020351fc();
extern M2C_UNK func_0203529c();
extern M2C_UNK data_020e2510;
extern u8 data_021092c4;
void func_02035124(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 *temp_r4;

    if (data_021092c4 == 0) {
        func_0203529c((*(s32 *) ((s8 *) (&data_020e2510) + (0))), (*(s32 *) ((s8 *) (&data_020e2510) + (4))));
        return;
    }
    if (arg0 == 0) {
        func_0203529c((*(s32 *) ((s8 *) (&data_020e2510) + (0))), (*(s32 *) ((s8 *) (&data_020e2510) + (0x14))));
        return;
    }
    temp_r4 = func_020351fc();
    _fdiv(_fadd(0x4184CCCD, _ffltu(arg2)), 0x4185999A);
    func_02046208(*temp_r4, _ffix());
    _fdiv(_fadd(0x4184CCCD, _ffltu(arg1)), 0x4185999A);
    func_02046238(*temp_r4, _ffix());
}
