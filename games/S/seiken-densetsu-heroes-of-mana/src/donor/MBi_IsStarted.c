/* compiler: 1.2/b56  */
/* func_0211ff24 from advance-wars-dual-strike/src/auto/func_0211ff24.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
extern void *p_mbi_param;
s32 MBi_IsStarted(void) {
    if ((*(u8 *) ((s8 *) (p_mbi_param) + (0x50D))) == 1) {
        return 1;
    }
    return 0;
}
