/* compiler: 1.2/sp3  */
/* func_020072d4 from heroes-of-mana/src/auto/func_020072d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1f74();
extern M2C_UNK func_020c2884();
extern M2C_UNK func_020c1d18();
extern M2C_UNK func_020b75fc();
extern M2C_UNK func_020ba6c0;
void func_020bb5ac(void *arg0, s32 arg1) {
    func_020c1f74(arg0, &func_020ba6c0, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_020b75fc(arg0 + 0x4E0, 0);
    func_020c2884(arg0 + 0x4C8);
    (*(s32 *) ((s8 *) (arg0) + (0x4C4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x4C0))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x4C4)));
    func_020c1d18(arg0);
}
