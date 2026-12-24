/* compiler: 2.0/sp2p2  */
/* func_0204a3ec from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a3ec.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020479d8(void *, M2C_UNK);
extern M2C_UNK func_02047e0c(s32, M2C_UNK, s32, M2C_UNK, s32);
extern M2C_UNK func_02047e84(s32);
extern M2C_UNK func_02047fbc(s32, M2C_UNK *, void *, M2C_UNK);
extern M2C_UNK func_02047fcc(s32, M2C_UNK *, void *, M2C_UNK);
extern M2C_UNK func_02047d6c;
void func_0204781c(void *arg0, void *arg1, M2C_UNK arg2, s8 arg3) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = (*(s32 *) ((s8 *) (arg1) + (8)));
    func_020479d8(arg0, 1);
    temp_r0 = (*(void ***) ((s8 *) (arg0) + (8)));
    if ((*(void ***) ((s8 *) (arg1) + (0))) == temp_r0) {
        if (((*(s32 *) ((s8 *) (arg0) + (0x68))) == 0) && ((*(s32 *) ((s8 *) (arg0) + (0x6C))) == 1)) {
            (*(M2C_UNK(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0x20)))(temp_r0, 0);
        }
        (*(s32 *) ((s8 *) (arg0) + (0x6C))) = 0;
    }
    if (((*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg1 + 0)) + 0x28))((*(void **) ((u8 *) arg1 + 0))) == 2) &&
        ((*(s32 *) ((s8 *) (arg0) + (0x68))) == 0)) {
        func_02047e0c(temp_r4, -0x3C0, (*(s32 *) ((s8 *) (arg0) + (0xB0))), arg2, (*(s32 *) ((s8 *) (arg0) + (0xC0))));
        func_02047fbc(temp_r4, &func_02047d6c, arg0, 0);
        func_02047fcc(temp_r4, &func_02047d6c, arg0, 3);
    } else {
        func_02047e0c(temp_r4, -0x3C0, 0, 0, 0);
        func_02047fbc(temp_r4, &func_02047d6c, arg0, 0);
        func_02047fcc(temp_r4, &func_02047d6c, arg0, 3);
        func_02047e84(temp_r4);
        (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg1 + 0)) + 0x1C))((*(void **) ((u8 *) arg1 + 0)));
    }
    (*(s8 *) ((s8 *) (arg1) + (4))) = 1;
    (*(s8 *) ((s8 *) (arg1) + (5))) = arg3;
}
