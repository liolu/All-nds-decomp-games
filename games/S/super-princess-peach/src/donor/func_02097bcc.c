/* compiler: 1.2/sp2p3  */
/* func_02012400 from code-lyoko/src/auto/func_02012400.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c93e8(void);
extern void func_020c93fc(M2C_UNK);
extern M2C_UNK func_02097d14(void);
extern M2C_UNK data_0215e204;
s32 func_02097bcc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020c93e8();
    if ((*(s32 *) ((s8 *) (&data_0215e204) + (0))) != 0) {
        func_020c93fc(temp_r0);
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_0215e204) + (0))) = 1;
    func_020c93fc(temp_r0);
    (*(s32 *) ((s8 *) (&data_0215e204) + (0x14))) = 1;
    (*(s32 *) ((s8 *) (&data_0215e204) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (&data_0215e204) + (8)))    = arg0;
    (*(s32 *) ((s8 *) (&data_0215e204) + (4)))    = arg1;
    (*(s32 *) ((s8 *) (&data_0215e204) + (0x10))) = arg2;
    if (func_02097d14() != 0) {
        return 0;
    }
    return 3;
}
