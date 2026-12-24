/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ff84();         /* extern */
s32 func_02010220();             /* extern */
extern M2C_UNK data_0217be40;

void func_ov177_02235a70(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x108) != -1) {
        temp_r0 = func_02010220(&data_0217be40, 0x274, 0);
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) - 2);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x10C) < 0) {
                M2C_FIELD(arg0, s32 *, 0x10C) = 0;
            }
            func_0200ff84(&data_0217be40, M2C_FIELD(arg0, s32 *, 0x108), temp_r0 - M2C_FIELD(arg0, s32 *, 0x10C));
        }
    }
}
