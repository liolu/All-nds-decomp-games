/* compiler: 2.0/sp2p2  */
/* func_0204bc9c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204bc9c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_02034a4c();
s32 func_02034a18(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[5];

    (*(s32 *) ((s8 *) (sp0) + (0)))  = arg0;
    (*(s32 *) ((s8 *) (sp0) + (4)))  = 0;
    (*(s32 *) ((s8 *) (sp0) + (8)))  = arg1;
    (*(s32 *) ((s8 *) (sp0) + (12))) = arg2;
    (*(s32 *) ((s8 *) (sp0) + (16))) = 1;
    return func_02034a4c(sp0, arg1, arg2, 1);
}
