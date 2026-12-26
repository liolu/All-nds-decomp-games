/* compiler: 1.2/b56  */
/* func_0211ffa4 from advance-wars-dual-strike/src/auto/func_0211ffa4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
extern void *p_mbi_param;
u16 MBi_GetTgid(void) {
    return (*(u16 *) ((s8 *) (p_mbi_param) + (0xC)));
}
