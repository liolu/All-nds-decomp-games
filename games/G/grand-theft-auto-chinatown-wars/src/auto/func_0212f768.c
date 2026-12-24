/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212e6d0();                            /* extern */
M2C_UNK func_02135688();                   /* extern */
extern M2C_UNK data_021f5390;
extern M2C_UNK data_021f5394;

void func_0212f768(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) == 0x12) {
        M2C_FIELD(&data_021f5390, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
        if (M2C_FIELD(arg0, u16 *, 2) == 0) {
            func_0212e6d0();
        }
        func_02135688(&data_021f5394);
    }
}
