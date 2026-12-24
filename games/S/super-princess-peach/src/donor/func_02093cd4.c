/* compiler: 1.2/sp2p3  */
/* func_02068d98 from children-of-mana/src/auto/func_02068d98.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *func_02093d04();
void func_02093cd4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                                = func_02093d04();
    (*(s32 *) ((s8 *) (temp_r0) + (0x24))) = -1;
    (*(s32 *) ((s8 *) (temp_r0) + (0x28))) = arg1;
    (*(s32 *) ((s8 *) (temp_r0) + (0x2C))) = arg2;
}
