#include "m2c.h"

M2C_UNK NNS_G2dArrangeOBJ1D(s32, u8, u8, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK WifiSetupOamBlock_SetPriority(M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK WifiSetupOam_SetModePalette(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetupOam_SetVisibility(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupOamBlock_GetOam(M2C_UNK, M2C_UNK);          /* extern */

void DWCi_FNTlDisp(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r5;

    temp_r5 = WifiSetupOamBlock_GetOam(arg3, 0);
    WifiSetupOam_SetVisibility(arg3, -1, 0, 0);
    WifiSetupOam_SetModePalette(arg3, -1, 0, 0xF);
    WifiSetupOamBlock_SetPriority(arg3, -1, arg4);
    NNS_G2dArrangeOBJ1D(temp_r5, M2C_FIELD(arg0, u8 *, 0x36), M2C_FIELD(arg0, u8 *, 0x37), arg1, arg2, 0,
                        (s32) M2C_FIELD(arg0, u16 *, 0x34), 2);
}
