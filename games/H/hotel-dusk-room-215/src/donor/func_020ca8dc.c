/* compiler: 1.2/sp2p3  */
/* func_020b0ebc from dragon-ball-z-supersonic-warriors-2/src/donor/func_020b0ebc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c306c(void);
extern void func_020c3080(M2C_UNK);
extern M2C_UNK func_020caa38(void);
extern M2C_UNK data_021fb678;
s32 func_020ca8dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020c306c();
    if ((*(s32 *) ((s8 *) (&data_021fb678) + (0))) != 0) {
        func_020c3080(temp_r0);
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_021fb678) + (0))) = 1;
    func_020c3080(temp_r0);
    (*(s32 *) ((s8 *) (&data_021fb678) + (0x14))) = 2;
    (*(s32 *) ((s8 *) (&data_021fb678) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (&data_021fb678) + (8)))    = arg0;
    (*(s32 *) ((s8 *) (&data_021fb678) + (0xC)))  = arg1;
    (*(s32 *) ((s8 *) (&data_021fb678) + (4)))    = arg2;
    (*(s32 *) ((s8 *) (&data_021fb678) + (0x10))) = arg3;
    if (func_020caa38() != 0) {
        return 0;
    }
    return 3;
}
