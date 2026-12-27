#include "m2c.h"

s32 func_0204a980();                       /* extern */
s32 func_0204c5d0();   /* extern */
M2C_UNK func_02050c18();                /* extern */
extern M2C_UNK data_02067384;
extern M2C_UNK func_0204f16c;

void func_0204f0d8(void) {
    func_02050c18(0x80, func_0204a980(&func_0204f16c));
    func_02050c18(0x1D, func_0204c5d0(&func_0204f16c, M2C_FIELD(&data_02067384, u16 *, 6), M2C_FIELD(&data_02067384, u16 *, 2),
                                      M2C_FIELD(&data_02067384, u16 *, 0), (s32) M2C_FIELD(&data_02067384, u16 *, 4)));
}
