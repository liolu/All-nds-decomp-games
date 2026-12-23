/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a8d8();                   /* extern */
M2C_UNK func_0201a914();                   /* extern */
M2C_UNK func_0202c01c();                      /* extern */
M2C_UNK func_0202dc54();                      /* extern */
extern M2C_UNK data_0206a784;
extern M2C_UNK data_0206c1f8;

void func_0202de5c(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 == M2C_FIELD(arg2, s32 *, 0x134)) {
        func_0201a8d8(&data_0206c1f8);
        if (M2C_FIELD(&data_0206a784, s32 *, 4) != 0) {
            func_0201a8d8(M2C_FIELD(&data_0206a784, s32 *, 4) + 0x10C8);
        }
        func_0202dc54(arg2);
        M2C_FIELD(arg2, s32 *, 0x134) = 0;
        M2C_FIELD(arg2, s32 *, 0x138) = 0;
        M2C_FIELD(arg2, s8 *, 0x12C)  = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x128) > 0) {
            func_0202c01c(arg2);
            M2C_FIELD(arg2, s32 *, 0x128) = 0;
        }
        func_0201a914(&data_0206c1f8);
        if (M2C_FIELD(&data_0206a784, s32 *, 4) != 0) {
            func_0201a914(M2C_FIELD(&data_0206a784, s32 *, 4) + 0x10C8);
        }
    }
}
