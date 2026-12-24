/* compiler: dsi/1.1  */
/* func_0203ef6c from plants-vs-zombies-eu/src/auto/func_0203ef6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02064c14(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = (*(s32 *) ((s8 *) (arg0) + (8)));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 1;
    } else {
        var_r1 = temp_r1 & ~1;
    }
    (*(s32 *) ((s8 *) (arg0) + (8))) = var_r1;
}
