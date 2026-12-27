#include "m2c.h"

M2C_UNK func_0200b150();                         /* extern */
s32 func_0200b174();                                /* extern */
M2C_UNK func_0200b2c0();           /* extern */
extern M2C_UNK data_0226a660;

void func_0205aed4(void) {
    s32 temp_r4;

    temp_r4                                = func_0200b174();
    M2C_FIELD(&data_0226a660, u16 *, 0x74) = (u16) (M2C_FIELD(&data_0226a660, u16 *, 0x74) + 1);
    M2C_FIELD(&data_0226a660, u16 *, 0x76) = (u16) (M2C_FIELD(&data_0226a660, u16 *, 0x76) - 1);
    func_0200b150(1);
    func_0200b2c0(3, (s32) M2C_FIELD(&data_0226a660, u16 *, 0x74) >> 1, (s32) M2C_FIELD(&data_0226a660, u16 *, 0x76) >> 1);
    func_0200b150(temp_r4);
}
