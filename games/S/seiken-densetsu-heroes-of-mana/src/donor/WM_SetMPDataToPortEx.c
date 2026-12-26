/* compiler: 1.2/sp2p3  */
/* func_02010e08 from gakuen-alice-waku-waku-happy-friends/src/auto/func_02010e08.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK DC_InvalidateRange(void *, M2C_UNK);
extern M2C_UNK DC_StoreRange(s32, u32);
extern s32 WMi_CheckStateEx(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *WMi_GetSystemWork();
extern s32 WMi_SendCommand(M2C_UNK, M2C_UNK, s32, u32, s32, s32, s32, s32, s32);
s32 WM_SetMPDataToPortEx(s32 arg0, s32 arg1, s32 arg2, u32 arg3, u16 arg4, u16 arg5, u16 arg6) {
    s32 temp_r0;
    s32 var_r0;
    u16 var_r5;
    void *temp_r4;

    var_r5  = 1;
    temp_r4 = (*(void **) ((s8 *) (WMi_GetSystemWork()) + (4)));
    temp_r0 = WMi_CheckStateEx(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    DC_InvalidateRange(temp_r4 + 0x3C, 2);
    DC_InvalidateRange(temp_r4 + 0x188, 2);
    if ((*(u16 *) ((s8 *) (temp_r4) + (0x188))) == 0) {
        DC_InvalidateRange(temp_r4 + 0x182, 2);
        var_r5 = (*(u16 *) ((s8 *) (temp_r4) + (0x182)));
        DC_InvalidateRange(temp_r4 + 0x86, 2);
    }
    if (arg2 == 0) {
        return 6;
    }
    if (var_r5 == 0) {
        return 7;
    }
    DC_InvalidateRange(temp_r4 + 0x7C, 2);
    if (arg2 == (*(s32 *) ((s8 *) (temp_r4) + (0x7C)))) {
        return 6;
    }
    if (arg3 > 0x200U) {
        return 6;
    }
    if (arg3 == 0) {
        return 6;
    }
    DC_StoreRange(arg2, arg3);
    var_r0 = WMi_SendCommand(0xF, 7, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6, arg0, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
