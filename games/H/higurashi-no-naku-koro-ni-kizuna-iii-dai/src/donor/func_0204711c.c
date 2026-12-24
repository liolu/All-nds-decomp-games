/* compiler: 2.0/sp2p2  */
/* func_02049d7c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049d7c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02046a14();
extern void func_020472f0();
extern s32 func_02047254();
extern M2C_UNK func_02043468();
extern M2C_UNK data_020e5bfc;
extern M2C_UNK data_020e5c2c;
void func_0204711c(void *arg0) {
    M2C_UNK saved_reg_r5;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = saved_reg_r5;
    if ((*(s32 *) ((s8 *) (arg0) + (0x58))) == 0) {
        func_02046a14(&data_020e5bfc);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0xA0))) == 0) {
        func_02046a14(&data_020e5c2c);
        return;
    }
    var_r4 = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))) <= 0) {
        return;
    }
    var_r6 = 0;
    do {
        if ((*(s32 *) ((s8 *) (arg0) + (0x9C))) == 1) {
            func_020472f0(arg0, var_r4);
        } else {
            var_r5 = func_02047254(arg0, var_r4);
        }
        func_02043468(var_r5, (*(s32 *) ((s8 *) (arg0) + (0x74))) + var_r6, 0x1800);
        var_r4 += 1;
        var_r6 += 0x1800;
    } while (var_r4 < (s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))));
}
