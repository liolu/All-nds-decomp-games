/* compiler: 2.0/sp2p2  */
/* func_02049628 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049628.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020469d8();
extern s32 func_02046e6c();
extern s32 func_0204707c();
extern M2C_UNK func_02047354();
extern M2C_UNK func_0204736c();
extern M2C_UNK func_0204737c();
extern s32 func_020488c4();
extern s32 func_020488cc();
extern s32 func_020488d4();
void func_02046918(void *arg0, M2C_UNK arg1) {
    if (func_020469d8() == 0) {
        return;
    }
    if (func_02046e6c(arg1) == 0) {
        return;
    }
    func_0204736c(arg1);
    if ((func_020488c4((*(s32 *) ((s8 *) (arg0) + (0x10)))) != 0) &&
        (func_020488cc((*(s32 *) ((s8 *) (arg0) + (0x10)))) != 0) && (func_0204707c(arg1) == 1)) {
        func_02047354(arg1, func_020488d4((*(s32 *) ((s8 *) (arg0) + (0x10)))));
    }
    func_0204737c(arg1);
}
