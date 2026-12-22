#include "m2c.h"

M2C_UNK func_0200bc5c();                   /* extern */
M2C_UNK func_020814e4();                   /* extern */
M2C_UNK func_02081528();                            /* extern */
M2C_UNK func_02081590();              /* extern */
M2C_UNK func_020815fc();     /* extern */
extern M2C_UNK data_02102888;
extern M2C_UNK data_02102898;
extern M2C_UNK data_021028a4;
extern M2C_UNK data_021028b0;
extern void *data_027e01d8;

void func_0208e7ec(s32 arg0, s32 arg1) {
    func_0200bc5c(&data_02102888);
    func_020814e4(&data_02102898);
    func_02081590(&data_021028a4, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + arg0);
    func_020815fc(&data_021028b0, (arg1 + 0x10) << 5, 0x20);
    func_02081528();
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 0x10);
}
