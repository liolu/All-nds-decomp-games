/* compiler: 2.0/sp2p2  */
/* func_0203d3bc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203d3bc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203a114();
extern s8 data_02109a1c;
void func_0203a2b4(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_02109a1c;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_0203a114(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xC4;
    } while (var_r4 < 4);
}
