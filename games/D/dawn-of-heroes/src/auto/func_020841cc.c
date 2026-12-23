/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207fd68();                         /* extern */
M2C_UNK func_0207fd74();                            /* extern */
s32 func_02082e58();                                /* extern */
s32 func_020842a4();                                /* extern */
M2C_UNK func_02093e1c();                         /* extern */
extern void *data_020a7110;
extern s32 data_020c59b0;
extern s32 data_020c71a4;
extern M2C_UNK data_020c71b0;

s32 func_020841cc(void) {
    s32 temp_r0;

    if (data_020c71a4 == 0) {
        data_020c71a4 = data_020c59b0;
    }
    if (func_020842a4() == -0x1A) {
        do {
            func_02093e1c(0x64);
        } while (func_020842a4() == -0x1A);
    }
    temp_r0 = func_02082e58();
    if (temp_r0 >= 0) {
        func_0207fd74();
        func_0207fd68(0);
        if (M2C_FIELD(data_020a7110, s32 *, 0x28) == 0) {
            M2C_FIELD(data_020a7110, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_020c71b0, s32 *, 0x1C));
        }
        data_020a7110 = NULL;
    }
    return temp_r0;
}
