/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0206e2c8();                 /* extern */
M2C_UNK func_020a9f6c();   /* extern */
extern M2C_UNK data_0211fbbc;
extern M2C_UNK data_0212d40c;

void func_02052dd8(s32 arg0, void *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x1A0) == 0) {
        func_020a9f6c(M2C_FIELD(arg1, s32 *, 0xC), &data_0211fbbc, &data_0212d40c);
    }
    func_0206e2c8(arg0, arg1);
}
