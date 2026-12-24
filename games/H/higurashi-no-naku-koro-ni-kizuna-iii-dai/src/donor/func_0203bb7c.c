/* compiler: 2.0/sp2p2  */
/* func_0203ec84 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203ec84.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_0203a568();
extern s32 func_02039324();
extern void func_02037f30();
void func_0203bb7c(void *arg0) {
    s8 temp_r0;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    if (func_0203a568(arg0) == 0) {
        return;
    }
    temp_r0 = (*(s8 *) ((s8 *) (arg0) + (2)));
    switch (temp_r0) {
        case 0:
        case 1:
            if (func_02039324((*(s32 *) ((s8 *) (arg0) + (8)))) != 3) {
                return;
            }
            func_02037f30((*(s32 *) ((s8 *) (arg0) + (4))));
            return;
        case 2:
            func_02037f30((*(s32 *) ((s8 *) (arg0) + (4))));
            return;
        case 3:
        case 4:
            return;
    }
}
