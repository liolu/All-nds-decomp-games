#include "m2c.h"

s16 GetCRC16();              /* extern */
s32 func_0202c9e0();                                /* extern */
M2C_UNK func_0202ce38(); /* extern */
u16 func_020332e0();                             /* extern */
extern M2C_UNK data_0211f0e0;

void func_0202c58c(M2C_UNK *arg0) {
    if (func_0202c9e0() != 0) {
        return;
    }
    M2C_FIELD(&data_0211f0e0, u16 *, 0x1C) = func_020332e0(0xFFFF);
    M2C_FIELD(&data_0211f0e0, s16 *, 0x1E) = GetCRC16(M2C_FIELD(&data_0211f0e0, u16 *, 0x1C), arg0, 0x364);
    M2C_FIELD(&data_0211f0e0, u16 *, 8)    = func_020332e0(0xFFFF);
    M2C_FIELD(&data_0211f0e0, s16 *, 0xA)  = 0;
    M2C_FIELD(&data_0211f0e0, s16 *, 0xA)  = GetCRC16(M2C_FIELD(&data_0211f0e0, u16 *, 8), &data_0211f0e0, 0x24);
    func_0202ce38(&data_0211f0e0, 0x1C4, 0x24);
}
