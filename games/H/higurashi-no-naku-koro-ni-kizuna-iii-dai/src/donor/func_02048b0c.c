/* compiler: 2.0/sp2p2  */
/* func_0204b6dc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204b6dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 _s32_div_f();
extern s32 func_02047dec();
s32 func_02048b0c(void *arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (0x54)));
    return temp_r4 -
           _s32_div_f(temp_r4 * func_02047dec((*(s32 *) ((s8 *) (arg0) + (4)))), 0 - (*(s32 *) ((s8 *) (arg0) + (0x5C))));
}
