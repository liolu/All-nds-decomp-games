/* compiler: 2.0/sp2p2  */
/* func_0203e2ac from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203e2ac.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern s32 func_02038ce8();
extern void func_0203a610();
void func_0203b1a4(void *arg0) {

    if (func_02038ce8((*(s32 *) ((s8 *) (arg0) + (4)))) == 1) {
        func_0203a610(arg0, 0, (*(s16 *) ((s8 *) (arg0) + (0x42))));
        return;
    }
    func_0203a610(arg0, 0, (*(s16 *) ((s8 *) (arg0) + (0x42))));
    func_0203a610(arg0, 1, (s32) (*(s16 *) ((s8 *) (arg0) + (0x44))));
}
