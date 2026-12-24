/* compiler: 1.2/b56  */
/* func_02110d5c from advance-wars-dual-strike/src/auto/func_02110d5c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1eec();
extern s32 func_020c306c();
extern M2C_UNK func_020c3080();
void func_020c1a2c(void *arg0) {
    s32 temp_r4;

    temp_r4                             = func_020c306c();
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
    func_020c1eec();
    func_020c3080(temp_r4);
}
