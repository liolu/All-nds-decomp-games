#include "m2c.h"

M2C_UNK func_020e8ac4();                      /* extern */
extern void *data_0227e340;

void func_020e7e2c(void *arg0) {
    data_0227e340 = arg0;
    func_020e8ac4(arg0 + 0x1B160);
    M2C_FIELD(data_0227e340, s32 *, 0x1B140) = 0;
    M2C_FIELD(data_0227e340, s32 *, 0x1B144) = 0;
}
