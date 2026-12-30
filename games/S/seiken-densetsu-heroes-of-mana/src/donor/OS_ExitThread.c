/* compiler: 1.2/sp2p3  */
/* func_020061f0 from atama-de-do-kotencotenco/src/donor/func_020061f0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OSi_ExitThread_ArgSpecified(s32, M2C_UNK);
extern M2C_UNK OS_DisableInterrupts();
extern M2C_UNK OSi_ThreadInfo;
void OS_ExitThread(void) {
    OS_DisableInterrupts();
    OSi_ExitThread_ArgSpecified((*(s32 *) ((s8 *) (&OSi_ThreadInfo) + (4))), 0);
}
