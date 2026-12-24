/* compiler: 2.0/sp2p2  */
/* func_020420c0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020420c0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203f1b4();
extern s8 data_0210b95c;
void func_0203f1e4(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_0210b95c;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_0203f1b4(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x84;
    } while (var_r4 < 0xA);
}
