/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa5f0();                /* extern */
s32 func_ov001_020998bc();                          /* extern */
extern void *data_ov001_02259d50;

void func_ov001_02156b88(s32 arg0) {
    M2C_FIELD(data_ov001_02259d50, void **, 4) =
        (void *) M2C_FIELD((M2C_FIELD(data_ov001_02259d50, void **, 4) + (arg0 * 4)), void **, 8);
    M2C_FIELD(data_ov001_02259d50, u8 *, 0) = (u8) M2C_FIELD(M2C_FIELD(data_ov001_02259d50, void **, 4), u8 *, 4);
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) == 0) {
        func_01ffa5f0(func_ov001_020998bc(), 0xA);
    }
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) == 1) {
        func_01ffa5f0(func_ov001_020998bc(), 0xB);
    }
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) == 2) {
        func_01ffa5f0(func_ov001_020998bc(), 0xC);
    }
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 0) != 3) {
        return;
    }
    func_01ffa5f0(func_ov001_020998bc(), 0xD);
}
