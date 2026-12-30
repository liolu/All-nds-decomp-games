/* compiler: 2.0/sp1p5  */
/* func_0201aba0 from atama-de-do-kotencotenco/src/donor/func_0201aba0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004f48(s32);
extern M2C_UNK func_020dbd5c(void *, s32, M2C_UNK);
void func_020dbe48(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == ((void *) 0)) {
        return;
    }
    if (arg3 != 0) {
        func_020dbd5c(arg0, (*(s32 *) ((s8 *) (arg0) + (-4))), arg1);
    }
    func_02004f48(arg0 - arg2);
}
