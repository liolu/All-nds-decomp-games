/* compiler: 1.2/b56  */
/* func_0211225c from advance-wars-dual-strike/src/auto/func_0211225c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_EnableIrqMask();
extern M2C_UNK OS_SetIrqFunction();
extern M2C_UNK OSi_SetTimerReserved();
extern u16 OSi_UseTick;
extern s32 data_0203a764;
extern M2C_UNK OSi_TickCounter;
extern M2C_UNK OSi_CountUpTick;
void OS_InitTick(void) {
    if (OSi_UseTick != 0) {
        return;
    }
    OSi_UseTick = 1;
    OSi_SetTimerReserved(0);
    (*(s32 *) ((s8 *) (&OSi_TickCounter) + (0))) = 0;
    (*(s32 *) ((s8 *) (&OSi_TickCounter) + (4))) = 0;
    *(s16 *) 0x04000102                          = 0;
    *(s16 *) 0x04000100                          = 0;
    *(s16 *) 0x04000102                          = 0xC1;
    OS_SetIrqFunction(8, &OSi_CountUpTick);
    OS_EnableIrqMask(8);
    data_0203a764 = 0;
}
