/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1674();                 /* extern */
M2C_UNK func_020be300();         /* extern */
M2C_UNK func_ov053_02223ac8();                /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov053_02223a88(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xD8) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x344) > 0)) {
        func_020a1674(arg0 + 0xBC, 1);
        func_ov053_02223ac8(arg0 + 0x14C);
        func_020be300(&data_021ebfe9, 6, 0);
        M2C_FIELD(arg0, u8 *, 0xD8) = 1U;
    }
}
