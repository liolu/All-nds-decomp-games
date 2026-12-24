/* compiler: 2.0/sp2p2  */
/* func_0203dca4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203dca4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02037728(M2C_UNK *);
extern M2C_UNK func_02037784(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020378a8(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_0203a4e8();
extern M2C_UNK func_0203ab30(void *, M2C_UNK);
extern s32 func_02048c04(M2C_UNK, M2C_UNK, s32, s32 *, s32 *, s32 *);
extern M2C_UNK data_020e2bd0;
extern M2C_UNK data_020e2bfc;
void func_0203ab9c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp14[16];
    s32 sp10;
    s32 spC;
    s32 sp8;

    if (arg0 == ((void *) 0)) {
        func_02037728(&data_020e2bd0);
        return;
    }
    func_0203a4e8();
    if (func_02048c04(arg1, arg2, (*(s32 *) ((s8 *) (arg0) + (0xAC))), &sp8, &sp10, &spC) != 0) {
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        func_020378a8(arg1, arg2, sp14, 0x10);
        func_02037784(&data_020e2bfc, sp14);
        (*(s16 *) ((s8 *) (arg0) + (0x60))) = -1;
        (*(s8 *) ((s8 *) (arg0) + (1)))     = 6;
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0xB0))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0xAC)));
    (*(s32 *) ((s8 *) (arg0) + (0xB4))) = sp8;
    (*(s32 *) ((s8 *) (arg0) + (0xB8))) = sp10;
    (*(s32 *) ((s8 *) (arg0) + (0xBC))) = spC;
    (*(s8 *) ((s8 *) (arg0) + (1)))     = 1;
    (*(s8 *) ((s8 *) (arg0) + (0xA8)))  = 1;
    (*(s8 *) ((s8 *) (arg0) + (2)))     = 1;
    func_0203ab30(arg0, 0);
}
