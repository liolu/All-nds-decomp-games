/* compiler: 1.2/sp2p3  */
/* func_0201e810 from code-lyoko/src/auto/func_0201e810.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);
extern M2C_UNK data_0203d9a8;
void MBi_SetChildMPMaxSize(s32 arg0) {
    s32 temp_r1;

    temp_r1                                    = arg0 - 2;
    (*(s32 *) ((s8 *) (&data_0203d9a8) + (0))) = temp_r1;
    (*(s32 *) ((s8 *) (&data_0203d9a8) + (4))) = _s32_div_f(0x1E, temp_r1);
    (*(s32 *) ((s8 *) (&data_0203d9a8) + (8))) = 0x1E;
}
