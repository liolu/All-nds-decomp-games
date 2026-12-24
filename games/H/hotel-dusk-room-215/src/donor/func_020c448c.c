/* compiler: 1.2/sp2p3  */
/* func_02008bf8 from atama-de-do-kotencotenco/src/donor/func_02008bf8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c22e4(void);
extern M2C_UNK func_020c306c(void);
extern void func_020c3080(M2C_UNK);
s32 func_020c448c(void) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_020c22e4() == 0) {
        return 1;
    }
    temp_r0             = func_020c306c();
    *(s32 *) 0x04FFF200 = 0x10;
    temp_r4             = *(s32 *) 0x04FFF200;
    func_020c3080(temp_r0);
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
