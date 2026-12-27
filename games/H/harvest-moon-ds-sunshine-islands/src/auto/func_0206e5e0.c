#include "m2c.h"

M2C_UNK func_0201524c(); /* extern */
M2C_UNK func_0201530c(); /* extern */
M2C_UNK func_020153cc(); /* extern */
M2C_UNK func_0201548c(); /* extern */
M2C_UNK func_02036918();                     /* extern */
extern M2C_UNK data_02151b20;
extern M2C_UNK data_02152b20;
extern M2C_UNK data_02153b20;
extern M2C_UNK data_02154b20;

void func_0206e5e0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) & 1) {
        func_0201524c(&data_02151b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 2) {
        func_0201530c(&data_02152b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 4) {
        func_020153cc(&data_02153b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 8) {
        func_0201548c(&data_02154b20, 0, 0x600);
    }
    func_02036918(2);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x28) < 2U) {
        return;
    }
    *(s32 *) 0x0400101C = (M2C_FIELD(arg0, u16 *, 0x2D4) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, u16 *, 0x2D2) << 0x10));
}
