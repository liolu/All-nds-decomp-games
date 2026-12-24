/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov063_0222b2e0();                /* extern */
M2C_UNK func_ov063_0222b3b4();                /* extern */
M2C_UNK func_ov063_0222bfac();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov063_0222b384(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x220) != 0) {
        func_020af454(arg0);
        func_ov063_0222b3b4(arg0);
        func_ov063_0222bfac(arg0);
        func_020a8444(&data_021ec7a8);
        func_ov063_0222b2e0(arg0);
    }
}
