/* compiler: 2.0/sp1p5  */
/* OS_ExitThread from blue-dragon-awakened-shadow/src/auto/OS_ExitThread.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020043ac(s32, M2C_UNK);
extern M2C_UNK _Z20DisableIRQInterruptsv();
extern M2C_UNK data_020fc100;
void func_0200438c(void) {
    _Z20DisableIRQInterruptsv();
    func_020043ac((*(s32 *) ((s8 *) (&data_020fc100) + (0x28))), 0);
}
