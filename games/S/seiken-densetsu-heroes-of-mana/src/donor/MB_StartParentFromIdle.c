/* compiler: 2.0/sp1p5  */
/* func_0201a940 from code-lyoko/src/auto/func_0201a940.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK MBi_StartParentCore();
extern void *mbc;
void MB_StartParentFromIdle(s32 arg0) {
    (*(s32 *) ((s8 *) (mbc) + (0x1320))) = 1;
    MBi_StartParentCore(arg0);
}
