#include "m2c.h"

M2C_UNK func_02027fe0();          /* extern */
extern void *data_020f9f84;
extern M2C_UNK data_0210f388;
extern M2C_UNK func_0205e210;

void func_020bda88(s8 arg0) {
    M2C_FIELD(data_020f9f84, s8 *, 0x2A) = arg0;
    func_02027fe0(&func_0205e210, 0);
    M2C_FIELD(&data_0210f388, s8 *, 1) = 0x20;
}
