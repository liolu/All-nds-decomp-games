#include "m2c.h"

M2C_UNK func_0200fde8();                      /* extern */
M2C_UNK func_02012260();                      /* extern */
M2C_UNK func_0201726c();                   /* extern */
M2C_UNK func_020172f0();                   /* extern */
extern M2C_UNK data_020cf0f0;
extern M2C_UNK data_020cf768;

void func_020121c8(void *arg0) {
    func_0201726c(&data_020cf768);
    if (M2C_FIELD(&data_020cf0f0, s32 *, 4) != 0) {
        func_0201726c(M2C_FIELD(&data_020cf0f0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0200fde8(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02012260(arg0);
    func_020172f0(&data_020cf768);
    if (M2C_FIELD(&data_020cf0f0, s32 *, 4) == 0) {
        return;
    }
    func_020172f0(M2C_FIELD(&data_020cf0f0, s32 *, 4) + 0x4C8);
}
