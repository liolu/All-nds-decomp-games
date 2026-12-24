/* compiler: 2.0/sp2p2  */
/* func_02049c3c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049c3c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14(M2C_UNK *);
extern M2C_UNK data_020e5b68;
s32 func_02046fdc(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x58))) == 0) {
        func_02046a14(&data_020e5b68);
        return 4;
    }
    return (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x24))((*(void **) ((u8 *) arg0 + 8)));
}
