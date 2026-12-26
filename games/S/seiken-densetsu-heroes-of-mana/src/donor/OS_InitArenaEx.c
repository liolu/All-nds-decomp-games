/* compiler: 1.2/sp2p3  */
/* func_0200701c from atama-de-do-kotencotenco/src/donor/func_0200701c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 OS_GetConsoleType();
extern M2C_UNK OS_SetArenaLo(M2C_UNK, s32);
extern M2C_UNK OS_SetArenaHi(M2C_UNK, s32);
extern s32 OS_GetInitArenaLo(M2C_UNK);
extern s32 OS_GetInitArenaHi(M2C_UNK);
extern M2C_UNK OS_SetProtectionRegion1(s32);
extern M2C_UNK OS_SetProtectionRegion2(s32);
extern s32 data_0203a6a8;
void OS_InitArenaEx(void) {
    OS_SetArenaHi(2, OS_GetInitArenaHi(2));
    OS_SetArenaLo(2, OS_GetInitArenaLo(2));
    if ((data_0203a6a8 != 0) && ((OS_GetConsoleType() & 3) != 1)) {
        return;
    }
    OS_SetProtectionRegion1(0x0200002B);
    OS_SetProtectionRegion2(0x023E0021);
}
