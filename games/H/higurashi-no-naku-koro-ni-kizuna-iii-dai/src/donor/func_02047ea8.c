/* compiler: 2.0/sp2p2  */
/* func_0204aa78 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204aa78.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02047de4();
extern M2C_UNK func_02047df4();
extern s32 func_020480bc();
extern M2C_UNK func_020484f8();
extern M2C_UNK func_02048524();
void func_02047ea8(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r4;

    var_r4 = func_02047de4();
    if (var_r4 == 0) {
        return;
    }
    temp_r1                          = (*(s32 *) ((s8 *) (arg0) + (8))) + 1;
    (*(s32 *) ((s8 *) (arg0) + (8))) = temp_r1;
    if (temp_r1 < (s32) (*(s32 *) ((s8 *) (arg0) + (0x10)))) {
        return;
    }
    if (var_r4 == 1) {
        var_r4                          = 2;
        (*(s8 *) ((s8 *) (arg0) + (0))) = 2;
        func_020484f8(arg0);
    }
    if (var_r4 == 2) {
        var_r1                              = (*(s32 *) ((s8 *) (arg0) + (0x20))) + (*(s32 *) ((s8 *) (arg0) + (4)));
        (*(s32 *) ((s8 *) (arg0) + (0x20))) = var_r1;
        if (var_r1 <= 0) {
            var_r1 = 0;
        }
        (*(s32 *) ((s8 *) (arg0) + (0x20))) = var_r1;
        if (var_r1 >= 0x316938) {
            var_r1 = 0x316938;
        }
        (*(s32 *) ((s8 *) (arg0) + (0x20))) = var_r1;
        (*(s32 *) ((s8 *) (arg0) + (0x1C))) = func_020480bc(arg0);
        temp_r2                             = (*(s32 *) ((s8 *) (arg0) + (4)));
        if (((temp_r2 > 0) && ((s32) (*(s32 *) ((s8 *) (arg0) + (0x1C))) >= (s32) (*(s32 *) ((s8 *) (arg0) + (0x24))))) ||
            ((temp_r2 < 0) && ((s32) (*(s32 *) ((s8 *) (arg0) + (0x1C))) <= (s32) (*(s32 *) ((s8 *) (arg0) + (0x24))))) ||
            (temp_r2 == 0)) {
            func_02047df4(arg0, (*(s32 *) ((s8 *) (arg0) + (0x24))));
            var_r4                             = 3;
            (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) (*(s32 *) ((s8 *) (arg0) + (8)));
            (*(s8 *) ((s8 *) (arg0) + (0)))    = 3;
        }
    }
    if (var_r4 != 3) {
        return;
    }
    if ((s32) ((*(s32 *) ((s8 *) (arg0) + (8))) - (*(s32 *) ((s8 *) (arg0) + (0xC)))) <
        (s32) (*(s32 *) ((s8 *) (arg0) + (0x14)))) {
        return;
    }
    (*(s8 *) ((s8 *) (arg0) + (0))) = 0;
    func_02048524(arg0);
}
