/* compiler: 2.0/sp2p2  */
/* func_02038e6c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02038e6c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020354ac(M2C_UNK *, M2C_UNK, s16 *, s16 *, s16 *);
extern M2C_UNK func_02048c90(M2C_UNK *, M2C_UNK, M2C_UNK *);
extern M2C_UNK data_020e2794;
extern M2C_UNK data_021094d8;
s32 func_02035d34(void *arg0, u32 arg1, u32 arg2, s32 arg3, s16 *arg4, s16 *arg5, s16 *arg6) {
    u8 sp4[16];

    if (arg1 < 4U) {
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    } else if (arg2 >= 0x10U) {
        func_02048c90(sp4, 0x10, &data_020e2794);
        func_020354ac(sp4, 8, arg4, arg5, arg6);
    } else if (arg2 >= 8U) {
        if (((*(s16 *) ((s8 *) (arg0) + (0xA0))) == 0) && ((*(s16 *) ((s8 *) (arg0) + (0xA2))) == 0) &&
            ((*(s16 *) ((s8 *) (arg0) + (0xA4))) == 0)) {
            (*(s16 *) ((s8 *) (arg0) + (0xA0))) = (s16) (*(s16 *) ((s8 *) (&data_021094d8) + (0x10)));
            (*(s16 *) ((s8 *) (arg0) + (0xA2))) = (s16) (*(s16 *) ((s8 *) (&data_021094d8) + (0x12)));
            (*(s16 *) ((s8 *) (arg0) + (0xA4))) = (s16) (*(s16 *) ((s8 *) (&data_021094d8) + (0x14)));
        }
        *arg4 = (*(s16 *) ((s8 *) (arg0) + (0xA0)));
        *arg5 = (*(s16 *) ((s8 *) (arg0) + (0xA2)));
        *arg6 = (*(s16 *) ((s8 *) (arg0) + (0xA4)));
    } else {
        *arg4 = 0;
        *arg5 = 0;
        *arg6 = 0;
    }
    return 0;
}
