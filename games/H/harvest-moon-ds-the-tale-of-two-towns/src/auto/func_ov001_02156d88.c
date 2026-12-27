/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa5f0();                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern void *data_ov001_02259d50;

void func_ov001_02156d88(void) {
    func_01ffa5f0(func_ov001_020998bc(), 1);
    M2C_FIELD(data_ov001_02259d50, s8 *, 2)     = 4;
    M2C_FIELD(data_ov001_02259d50, s8 *, 0x3C0) = 2;
    func_ov001_02099840(5);
    func_ov001_02130b54(0x65);
}
