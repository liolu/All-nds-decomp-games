/* compiler: 2.0/sp2p2  */
/* func_0204a6d4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a6d4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02047de4(s32);
extern M2C_UNK func_02047ea8(s32);
void func_02047b04(void *arg0) {
    s32 var_r5;
    void **temp_r0;
    void *var_r6;

    if ((*(s32 *) ((s8 *) (arg0) + (0x68))) == 1) {
        return;
    }
    if (((*(s32 *) ((s8 *) (arg0) + (0x6C))) == 1) &&
        (func_02047de4((*(s32 *) ((s8 *) ((((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0xC) + (s32) arg0)) + (0x20)))) != 1)) {
        if ((*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x28))((*(void **) ((u8 *) arg0 + 8))) != 2) {
            return;
        }
        temp_r0 = (*(void ***) ((s8 *) (arg0) + (8)));
        (*(M2C_UNK(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0x20)))(temp_r0, 0);
        (*(s32 *) ((s8 *) (arg0) + (0x6C))) = 0;
        goto block_7;
    }
block_7:
    var_r5 = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))) <= 0) {
        return;
    }
    var_r6 = arg0;
    do {
        if ((*(s8 *) ((s8 *) (var_r6) + (0x1C))) != 0) {
            func_02047ea8((*(s32 *) ((s8 *) (var_r6) + (0x20))));
        }
        var_r5 += 1;
        var_r6 += 0xC;
    } while (var_r5 < (s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))));
}
