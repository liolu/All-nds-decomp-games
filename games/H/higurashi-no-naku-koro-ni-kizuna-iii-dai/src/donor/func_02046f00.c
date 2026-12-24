/* compiler: 2.0/sp2p2  */
/* func_02049bd4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049bd4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020463e0();
extern M2C_UNK func_020463ec();
extern M2C_UNK func_02046a14(M2C_UNK *);
extern M2C_UNK func_0204781c(void *, s32, M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e5b10;
void func_02046f00(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x58))) == 0) {
        func_02046a14(&data_020e5b10);
        return;
    }
    if ((*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x28))((*(void **) ((u8 *) arg0 + 8))) == 0) {
        return;
    }
    func_020463e0();
    func_0204781c(arg0, ((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0xC) + (s32) (arg0 + 0x18), 0, 2);
    func_020463ec();
}
