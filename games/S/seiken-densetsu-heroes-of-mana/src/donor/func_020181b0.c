/* compiler: 1.2/b56  */
/* func_02119290 from advance-wars-dual-strike/src/auto/func_02119290.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02017ac4();
extern s32 func_020181f4();
extern M2C_UNK RTCi_Bss;
extern M2C_UNK RtcGetResultCallback;
s32 func_020181b0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                  = func_020181f4(arg0, &RtcGetResultCallback, 0);
    (*(s32 *) ((s8 *) (&RTCi_Bss) + (0x20))) = temp_r0;
    if (temp_r0 == 0) {
        func_02017ac4();
    }
    return (*(s32 *) ((s8 *) (&RTCi_Bss) + (0x20)));
}
