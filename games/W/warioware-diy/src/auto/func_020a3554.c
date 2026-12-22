#include "m2c.h"

s32 func_0209e740();                       /* extern */
s32 func_020a0a2c();   /* extern */
M2C_UNK func_020a5190();                /* extern */
extern M2C_UNK data_020c7ffc;
extern M2C_UNK func_020a35e8;

void func_020a3554(void) {
    func_020a5190(0x80, func_0209e740(&func_020a35e8));
    func_020a5190(0x1D, func_020a0a2c(&func_020a35e8, M2C_FIELD(&data_020c7ffc, u16 *, 6), M2C_FIELD(&data_020c7ffc, u16 *, 2),
                                      M2C_FIELD(&data_020c7ffc, u16 *, 0), (s32) M2C_FIELD(&data_020c7ffc, u16 *, 4)));
}
