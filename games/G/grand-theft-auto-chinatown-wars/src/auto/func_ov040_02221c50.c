/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov040_022220dc;
extern M2C_UNK func_ov040_02221b08;
extern M2C_UNK func_ov040_02221cb0;

void *func_ov040_02221c50(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov040_022220dc;
    func_02148adc(arg0 + 0x50, 2, 0x4C, &func_ov040_02221cb0, &func_ov040_02221b08);
    func_02148adc(arg0 + 0xE8, 2, 0x4C, &func_ov040_02221cb0, &func_ov040_02221b08);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x22)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}
