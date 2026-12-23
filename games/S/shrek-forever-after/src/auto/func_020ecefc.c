/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

u16 GetCRC16();                     /* extern */
M2C_UNK func_020ea098();            /* extern */
M2C_UNK func_020ea210();            /* extern */
M2C_UNK func_020ecf70();                            /* extern */
s32 func_020ecf94();                                /* extern */
extern M2C_UNK data_0214d914;

s32 func_020ecefc(void) {
    u16 temp_r5;

    if (func_020ecf94() == 0) {
        return -1;
    }
    if (M2C_FIELD(&data_0214d914, void **, 8) == NULL) {
        return -1;
    }
    func_020ea210(0x02000000, M2C_FIELD(&data_0214d914, void **, 8), 0x300);
    temp_r5 = M2C_FIELD(M2C_FIELD(&data_0214d914, void **, 8), u16 *, 0x10);
    M2C_FIELD(M2C_FIELD(&data_0214d914, void **, 8), u16 *, 0x10) = 0U;
    M2C_FIELD(M2C_FIELD(&data_0214d914, void **, 8), u16 *, 0x10) =
        GetCRC16(0xFFFF, M2C_FIELD(&data_0214d914, void **, 8), 0x300);
    if (temp_r5 != M2C_FIELD(M2C_FIELD(&data_0214d914, void **, 8), u16 *, 0x10)) {
        func_020ea098(M2C_FIELD(&data_0214d914, void **, 8), 0, 0x300);
        func_020ecf70();
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_0214d914, void **, 8), u8 *, 9) =
        (u8) (0xFE & M2C_FIELD(M2C_FIELD(&data_0214d914, void **, 8), u8 *, 9));
    M2C_FIELD(&data_0214d914, s32 *, 4) = 1;
    return 0;
}
