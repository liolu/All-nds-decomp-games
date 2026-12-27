/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02014088();                                /* extern */
s32 func_0201419c();                         /* extern */
M2C_UNK func_ov001_0209a284();                      /* extern */
M2C_UNK func_ov001_02130604();                      /* extern */
M2C_UNK func_ov001_02137550();                      /* extern */
extern M2C_UNK data_0205a6b8;
extern M2C_UNK data_0205a800;
extern s32 data_0205a818;
extern s32 data_0205a81c;
extern s32 data_0205a820;
extern M2C_UNK data_027e0000;

void func_0200cef0(void) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r4;

    if (func_02014088() == 1) {
        func_ov001_02137550();
    }
    if (((s32) data_0205a818 > 0) && (data_0205a820 == 0)) {
        data_0205a81c = 1;
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
    if (func_0201419c(0) != 0) {
        func_ov001_02130604();
    }
    if (func_02014088() == 1) {
        func_ov001_0209a284();
    }
    if ((M2C_FIELD(&data_0205a800, s32 *, 0xC) == 0) && (M2C_FIELD(&data_0205a800, s32 *, 0) == 0)) {
        return;
    }
    temp_r4                                = M2C_FIELD(&data_0205a800, s32 *, 0x10) + 1;
    M2C_FIELD(&data_0205a800, s32 *, 0x10) = temp_r4;
    temp_lr                                = M2C_FIELD(&data_0205a800, s32 *, 0x14) - 1;
    temp_ip                                = temp_lr >> 1;
    M2C_FIELD(&data_0205a800, s32 *, 0x14) = temp_lr;
    *(s32 *) 0x0400101C                    = (0x1FF & (temp_r4 >> 1)) | (0x01FF0000 & (temp_ip << 0x10));
    M2C_FIELD(&data_0205a6b8, s32 *, 0x90) = (s32) (temp_r4 >> 1);
    M2C_FIELD(&data_0205a6b8, s32 *, 0xA0) = temp_ip;
}
