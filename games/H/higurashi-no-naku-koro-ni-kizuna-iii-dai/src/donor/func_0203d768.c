/* compiler: 2.0/sp2p2  */
/* func_02040870 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040870.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200e80c();
extern void func_02048cb8();
extern M2C_UNK data_0210af98;
extern M2C_UNK data_0210b270;
void func_0203d768(s32 arg0) {

    func_0200e80c(&data_0210b270, 0, 0x80);
    func_02048cb8(&data_0210b270, 0x80, arg0, ((s32) &arg0 & ~3) + 4);
    if ((*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_0210af98) + (0))) == 0) {
        return;
    }
    (*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_0210af98) + (0)))((*(s32 *) ((s8 *) (&data_0210af98) + (4))),
                                                                    &data_0210b270);
}
