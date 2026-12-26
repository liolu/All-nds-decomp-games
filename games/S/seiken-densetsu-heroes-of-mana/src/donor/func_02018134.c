/* compiler: 1.2/sp2p3  */
/* func_02012400 from code-lyoko/src/auto/func_02012400.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010560(void);
extern void func_02010574(M2C_UNK);
extern M2C_UNK RTCi_ReadRawTimeAsync(void);
extern M2C_UNK RTCi_Bss;
s32 func_02018134(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02010560();
    if ((*(s32 *) ((s8 *) (&RTCi_Bss) + (0))) != 0) {
        func_02010574(temp_r0);
        return 1;
    }
    (*(s32 *) ((s8 *) (&RTCi_Bss) + (0))) = 1;
    func_02010574(temp_r0);
    (*(s32 *) ((s8 *) (&RTCi_Bss) + (0x14))) = 1;
    (*(s32 *) ((s8 *) (&RTCi_Bss) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (&RTCi_Bss) + (8)))    = arg0;
    (*(s32 *) ((s8 *) (&RTCi_Bss) + (4)))    = arg1;
    (*(s32 *) ((s8 *) (&RTCi_Bss) + (0x10))) = arg2;
    if (RTCi_ReadRawTimeAsync() != 0) {
        return 0;
    }
    return 3;
}
