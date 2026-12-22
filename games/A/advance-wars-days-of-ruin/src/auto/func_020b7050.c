#include "m2c.h"

M2C_UNK func_0207b774();                    /* extern */
M2C_UNK func_0207b7e8();                         /* extern */
s32 func_020b5134(); /* extern */
s32 func_020b5200();              /* extern */
extern M2C_UNK data_02128f54;
extern M2C_UNK data_02128f64;

void func_020b7050(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020b5134(&data_02128f64, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0x10,
                            func_020b5200(&data_02128f54, 1), 1, arg0);
    func_0207b774(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40));
    func_0207b7e8(temp_r4);
}
