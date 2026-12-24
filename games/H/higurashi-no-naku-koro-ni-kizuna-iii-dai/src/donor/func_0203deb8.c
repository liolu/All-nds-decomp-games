/* compiler: 2.0/sp1p5 -O2,p */
/* func_02040fc0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040fc0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern s32 func_02011dd8();
void func_0203deb8(s32 arg0) {
    s8 temp_r0;
    u32 temp_r1;
    u32 var_r2;

    temp_r1 = func_02011dd8() + 1;
    var_r2  = 0;
    if (temp_r1 == 0) {
        return;
    }
    do {
        temp_r0 = *(s8 *) (arg0 + var_r2);
        if (((s32) temp_r0 >= 0x61) && ((s32) temp_r0 <= 0x7A)) {
            *(s8 *) (arg0 + var_r2) = temp_r0 - 0x20;
        }
        var_r2 += 1;
    } while (var_r2 < temp_r1);
}
