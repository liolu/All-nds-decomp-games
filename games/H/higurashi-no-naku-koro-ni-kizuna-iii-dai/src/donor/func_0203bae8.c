/* compiler: 2.0/sp2p2  */
/* func_0203ebf0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203ebf0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_0203eefc();
extern s32 func_0203ef14();
extern s32 data_0210a488;
void func_0203bae8(void *arg0) {
    data_0210a488 = func_0203eefc((*(s32 *) ((s8 *) (arg0) + (0xC))));
    if (func_0203ef14((*(s32 *) ((s8 *) (arg0) + (0xC)))) != 2) {
        (*(s8 *) ((s8 *) (arg0) + (1))) = 5;
    }
}
