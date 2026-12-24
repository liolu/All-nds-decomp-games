/* compiler: 2.0/sp2p2  */
/* func_02049e88 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049e88.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14();
extern M2C_UNK data_020e5cec;
s32 func_020472b8(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x58))) == 0) {
        func_02046a14(&data_020e5cec);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x9C))) == 1) {
        return 0;
    }
    return (*(s32 *) ((s8 *) (arg0) + (0xA8)));
}
