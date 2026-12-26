/* compiler: 2.0/sp1p5  */
/* func_020054a0 from advance-wars-days-of-ruin/src/auto/func_020054a0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OSi_DoTryLockByWord();
extern M2C_UNK OSi_AllocateCartridgeBus;
void OS_TryLockCartridge(M2C_UNK arg0) {
    OSi_DoTryLockByWord(arg0, 0x027FFFE8, &OSi_AllocateCartridgeBus, 1);
}
