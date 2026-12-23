/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a8d8();                   /* extern */
M2C_UNK func_0201a914();                   /* extern */
M2C_UNK func_0202c180();                      /* extern */
M2C_UNK func_0202dcc0();                      /* extern */
extern M2C_UNK data_0206a784;
extern M2C_UNK data_0206c1f8;

void func_0202dc54(void *arg0) {
    func_0201a8d8(&data_0206c1f8);
    if (M2C_FIELD(&data_0206a784, s32 *, 4) != 0) {
        func_0201a8d8(M2C_FIELD(&data_0206a784, s32 *, 4) + 0x10C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_0202c180(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_0202dcc0(arg0);
    func_0201a914(&data_0206c1f8);
    if (M2C_FIELD(&data_0206a784, s32 *, 4) != 0) {
        func_0201a914(M2C_FIELD(&data_0206a784, s32 *, 4) + 0x10C8);
    }
}
