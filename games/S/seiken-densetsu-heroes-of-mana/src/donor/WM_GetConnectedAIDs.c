/* compiler: 1.2/sp2p3  */
/* func_02013e30 from code-lyoko/src/auto/func_02013e30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern void *wmInitialized;
s32 WM_GetConnectedAIDs(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = OS_DisableInterrupts();
    if (wmInitialized != ((void *) 0)) {
        var_r4 = (*(s32 *) ((s8 *) (wmInitialized) + (0x14C)));
    } else {
        var_r4 = 0;
    }
    OS_RestoreInterrupts(temp_r0);
    return (s32) (u16) var_r4;
}
