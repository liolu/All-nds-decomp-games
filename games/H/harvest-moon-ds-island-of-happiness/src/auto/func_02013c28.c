#include "m2c.h"

M2C_UNK func_02011708();                      /* extern */
M2C_UNK func_02013cc0();                      /* extern */
M2C_UNK func_0201b120();                   /* extern */
M2C_UNK func_0201b1a4();                   /* extern */
extern M2C_UNK data_020e85b0;
extern M2C_UNK data_020e8c28;

void func_02013c28(void *arg0) {
    func_0201b120(&data_020e8c28);
    if (M2C_FIELD(&data_020e85b0, s32 *, 4) != 0) {
        func_0201b120(M2C_FIELD(&data_020e85b0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_02011708(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02013cc0(arg0);
    func_0201b1a4(&data_020e8c28);
    if (M2C_FIELD(&data_020e85b0, s32 *, 4) == 0) {
        return;
    }
    func_0201b1a4(M2C_FIELD(&data_020e85b0, s32 *, 4) + 0x4C8);
}
