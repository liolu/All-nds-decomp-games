/* compiler: 2.0/sp2p2  */
/* func_02049f4c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049f4c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020463e0();
extern M2C_UNK func_020463ec();
extern M2C_UNK func_02046a14();
extern M2C_UNK func_02047b04();
extern M2C_UNK func_02047bb4();
extern M2C_UNK func_02047c7c();
extern M2C_UNK data_020e5d50;
void func_0204737c(void *arg0) {
    s32 var_r5;
    void *var_r6;
    void *var_r7;

    if ((*(s32 *) ((s8 *) (arg0) + (0x58))) == 0) {
        func_02046a14(&data_020e5d50);
        return;
    }
    func_020463e0();
    if ((*(s8 *) ((s8 *) (arg0) + (0xAC))) == 1) {
        func_02047b04(arg0);
    }
    var_r5 = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))) > 0) {
        var_r6 = arg0;
        var_r7 = arg0 + 0x18;
        do {
            if (((*(s32 *) ((s8 *) (arg0) + (0xD0))) == 1) || ((*(s8 *) ((s8 *) (var_r6) + (0x1C))) != 0)) {
                func_02047c7c(arg0, var_r7);
            }
            var_r5 += 1;
            var_r6 += 0xC;
            var_r7 += 0xC;
        } while (var_r5 < (s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))));
    }
    func_02047bb4(arg0);
    func_020463ec();
}
