/* compiler: 2.0/sp2p2  */
/* func_020408dc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020408dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02048c58();
extern M2C_UNK data_0210af98;
extern M2C_UNK data_0210b270;
void func_0203d7d4(s32 arg0) {
    if (arg0 == 0) {
        (*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_0210af98) + (0)))((*(s32 *) ((s8 *) (&data_0210af98) + (4))),
                                                                        ((void *) 0));
        return;
    }
    func_02048c58(&data_0210b270, 0x80, arg0, 0x7F);
    if ((*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_0210af98) + (0))) == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_0210af98) + (0)))((*(s32 *) ((s8 *) (&data_0210af98) + (4))),
                                                                    &data_0210b270);
}
