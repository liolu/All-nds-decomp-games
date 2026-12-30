/* compiler: 1.2/sp3  */
/* func_020072d4 from heroes-of-mana/src/auto/func_020072d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3d2c();
extern M2C_UNK func_020c463c();
extern M2C_UNK func_020c3ad0();
extern M2C_UNK func_020b93b4();
extern M2C_UNK func_020bc478;
void func_020bd364(void *arg0, s32 arg1) {
    func_020c3d2c(arg0, &func_020bc478, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_020b93b4(arg0 + 0x4E0, 0);
    func_020c463c(arg0 + 0x4C8);
    (*(s32 *) ((s8 *) (arg0) + (0x4C4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x4C0))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x4C4)));
    func_020c3ad0(arg0);
}
