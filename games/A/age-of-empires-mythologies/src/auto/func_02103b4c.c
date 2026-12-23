/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021027d8();                                /* extern */
s32 func_02103c24();                                /* extern */
M2C_UNK func_0210470c();                         /* extern */
M2C_UNK func_02104718();                            /* extern */
M2C_UNK func_02113fb0();                         /* extern */
extern void *data_02152f60;
extern s32 data_02161460;
extern M2C_UNK data_0216146c;
extern s32 data_021616ac;

s32 func_02103b4c(void) {
    s32 temp_r0;

    if (data_02161460 == 0) {
        data_02161460 = data_021616ac;
    }
    if (func_02103c24() == -0x1A) {
        do {
            func_02113fb0(0x64);
        } while (func_02103c24() == -0x1A);
    }
    temp_r0 = func_021027d8();
    if (temp_r0 >= 0) {
        func_02104718();
        func_0210470c(0);
        if (M2C_FIELD(data_02152f60, s32 *, 0x28) == 0) {
            M2C_FIELD(data_02152f60, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_0216146c, s32 *, 0x1C));
        }
        data_02152f60 = NULL;
    }
    return temp_r0;
}
