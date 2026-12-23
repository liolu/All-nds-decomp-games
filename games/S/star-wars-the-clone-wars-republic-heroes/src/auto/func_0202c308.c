/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02067d5c();                  /* extern */
extern M2C_UNK data_020ba100;

void func_0202c308(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, s32 *, 0xF0) =
        (s32) (M2C_FIELD(temp_r4, s32 *, 0x13C) +
               func_02067d5c(&data_020ba100, M2C_FIELD(temp_r4, s32 *, 0x140) - M2C_FIELD(temp_r4, s32 *, 0x13C)));
}
