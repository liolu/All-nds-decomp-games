/* compiler: 1.2/sp2p3  */
/* func_0205af64 from children-of-mana/src/auto/func_0205af64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c7a94();
extern s32 func_020c93e8();
extern M2C_UNK func_020c93fc(s32);
void func_020c7ba0(void *arg0) {
    s32 temp_r4;

    temp_r4                             = func_020c93e8();
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
    func_020c7a94();
    func_020c93fc(temp_r4);
}
