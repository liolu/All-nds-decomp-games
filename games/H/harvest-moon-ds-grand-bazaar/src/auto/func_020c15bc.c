#include "m2c.h"

s32 func_020b5360();                       /* extern */
s32 func_020b764c();   /* extern */
M2C_UNK func_020c31f8();                /* extern */
extern M2C_UNK data_02150b38;
extern M2C_UNK func_020c1650;

void func_020c15bc(void) {
    func_020c31f8(0x80, func_020b5360(&func_020c1650));
    func_020c31f8(0x1D, func_020b764c(&func_020c1650, M2C_FIELD(&data_02150b38, u16 *, 6), M2C_FIELD(&data_02150b38, u16 *, 2),
                                      M2C_FIELD(&data_02150b38, u16 *, 0), (s32) M2C_FIELD(&data_02150b38, u16 *, 4)));
}
