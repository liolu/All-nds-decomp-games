/* compiler: 1.2/sp2p3  */
/* func_02013e64 from code-lyoko/src/auto/func_02013e64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010560(void);
extern void func_02010574(M2C_UNK);
extern void *wmInitialized;
s32 WM_GetAID(void) {
    s32 temp_r0;
    u16 var_r4;

    temp_r0 = func_02010560();
    if (wmInitialized != ((void *) 0)) {
        var_r4 = (*(u16 *) ((s8 *) (wmInitialized) + (0x150)));
    } else {
        var_r4 = 0;
    }
    func_02010574(temp_r0);
    return (s32) var_r4;
}
