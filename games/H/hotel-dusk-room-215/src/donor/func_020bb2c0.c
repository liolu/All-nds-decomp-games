/* compiler: 1.2/sp3  */
/* func_020072d4 from heroes-of-mana/src/auto/func_020072d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1c88();
extern M2C_UNK func_020c2598();
extern M2C_UNK func_020c1a2c();
extern M2C_UNK func_020b7310();
extern M2C_UNK func_020ba3d4;
void func_020bb2c0(void *arg0, s32 arg1) {
    func_020c1c88(arg0, &func_020ba3d4, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_020b7310(arg0 + 0x4E0, 0);
    func_020c2598(arg0 + 0x4C8);
    (*(s32 *) ((s8 *) (arg0) + (0x4C4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x4C0))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x4C4)));
    func_020c1a2c(arg0);
}
