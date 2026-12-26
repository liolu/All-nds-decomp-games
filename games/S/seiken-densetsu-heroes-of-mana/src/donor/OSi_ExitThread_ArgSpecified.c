/* compiler: 1.2/sp2p3  */
/* func_02006180 from atama-de-do-kotencotenco/src/donor/func_02006180.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OSi_ExitThread(s32);
extern M2C_UNK OS_InitContext(void *, M2C_UNK (*)(s32));
extern M2C_UNK OS_LoadContext(void *);
extern s32 data_0203a434;
void OSi_ExitThread_ArgSpecified(void *arg0, s32 arg1) {
    if (data_0203a434 != 0) {
        OS_InitContext(arg0, OSi_ExitThread);
        (*(s32 *) ((s8 *) (arg0) + (4)))    = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0)))    = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) | 0x80);
        (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
        OS_LoadContext(arg0);
        return;
    }
    OSi_ExitThread(arg1);
}
