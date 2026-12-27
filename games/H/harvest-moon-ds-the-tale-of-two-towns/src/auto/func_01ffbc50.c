/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025cdc();         /* extern */
extern M2C_UNK data_ov001_0219e1f4;

void func_01ffbc50(void *arg0) {
    u16 temp_r3;
    u8 temp_ip;

    temp_ip = M2C_FIELD(arg0, u8 *, 4);
    temp_r3 = M2C_FIELD(M2C_FIELD(&data_ov001_0219e1f4, void **, 8), u16 *, 0xAA2);
    if ((s32) (temp_r3 + temp_ip) >= 0x80) {
        return;
    }
    func_02025cdc(M2C_FIELD(&data_ov001_0219e1f4, void **, 8) + 0x420 + (M2C_FIELD(arg0, u8 *, 3) * 8),
                  M2C_FIELD(&data_ov001_0219e1f4, void **, 8) + 0x20 + (temp_r3 * 8), temp_ip * 8);
    M2C_FIELD(M2C_FIELD(&data_ov001_0219e1f4, void **, 8), u16 *, 0xAA2) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_ov001_0219e1f4, void **, 8), u16 *, 0xAA2) + M2C_FIELD(arg0, u8 *, 4));
}
