/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035f3c();
void func_02022ad8();
extern M2C_UNK data_021de1d8;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
s32 func_0206d988(void *arg0) {
    s8 temp_r2_2;
    u8 temp_r2;
    temp_r2 = *((u8 *) (((s8 *) arg0) + 0x8CE));
    if (temp_r2 != (*((u8 *) (((s8 *) arg0) + 0x8CD)))) {
        *((u8 *) (((s8 *) arg0) + 0x8CD)) = temp_r2;
        if (((*((u8 *) (((s8 *) arg0) + 0x8CD))) == 1) &&
            (func_02035f3c(*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4)))) != 0)) {
            func_02022ad8((s32) (&data_021de1d8),
                          func_02035f3c(*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4)))) + 0x1FE);
        }
        temp_r2_2                         = (*((s8 *) (((s8 *) arg0) + 0x8CC)) = *((s8 *) (((s8 *) arg0) + 0x8CF)));
        *((s8 *) (((s8 *) arg0) + 0x8CB)) = temp_r2_2;
        return 1;
    }
    return 0;
}
