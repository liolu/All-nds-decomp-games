/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d6d5c();                       /* extern */
s32 func_020d89d8();   /* extern */
M2C_UNK func_020dd0b8();                /* extern */
extern M2C_UNK data_02101a40;
extern M2C_UNK func_020db608;

void func_020db5b8(void) {
    func_020dd0b8(0x80, func_020d6d5c(&func_020db608));
    func_020dd0b8(0x1D, func_020d89d8(&func_020db608, M2C_FIELD(&data_02101a40, u16 *, 6), M2C_FIELD(&data_02101a40, u16 *, 2),
                                      M2C_FIELD(&data_02101a40, u16 *, 0), (s32) M2C_FIELD(&data_02101a40, u16 *, 4)));
}
