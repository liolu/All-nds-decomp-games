/* compiler: 2.0/sp1p5 -O2,p */
/* func_02041558 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041558.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0210b2fc;
void func_0203e450(void) {
    M2C_UNK (**temp_r0)();
    M2C_UNK (*temp_r0_2)();
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = *((M2C_UNK *) ((s8 *) &data_0210b2fc + (var_r5 * 0x10)));
        if ((temp_r0 != ((void *) 0)) && (temp_r0_2 = *temp_r0, (temp_r0_2 != ((void *) 0)))) {
            temp_r0_2();
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);
}
