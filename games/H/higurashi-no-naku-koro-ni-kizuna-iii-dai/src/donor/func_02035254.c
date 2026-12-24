/* compiler: 2.0/sp2p2  */
/* func_0204c2f8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204c2f8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020096d4();
void func_02035254(void *arg0) {
    s32 var_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (0x28))) & 0x10) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return;
    }
    func_020096d4(arg0 + 0x1C);
}
