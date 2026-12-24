/* compiler: 2.0/sp2p2  */
/* func_0203a84c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203a84c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203d768();
extern M2C_UNK func_02048c58();
extern M2C_UNK data_020e279c;
extern M2C_UNK data_021098c4;
extern M2C_UNK data_021098ec;
void func_02037728(s32 arg0) {
    if (arg0 == 0) {
        func_0203d768(&data_020e279c);
        return;
    }
    func_02048c58(&data_021098ec, 0x100, arg0, 0xFF);
    if ((*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_021098c4) + (0))) != ((void *) 0)) {
        (*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_021098c4) + (0)))((*(s32 *) ((s8 *) (&data_021098c4) + (4))),
                                                                        &data_021098ec);
    }
    func_0203d768(&data_021098ec);
}
