/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02131b2c();                      /* extern */
M2C_UNK func_02132918();                      /* extern */
M2C_UNK func_02135b94();                   /* extern */
M2C_UNK func_02135be8();                   /* extern */
extern M2C_UNK data_021f87d0;
extern M2C_UNK data_021f8e48;

void func_021328ac(void *arg0) {
    func_02135b94(&data_021f8e48);
    if (M2C_FIELD(&data_021f87d0, s32 *, 4) != 0) {
        func_02135b94(M2C_FIELD(&data_021f87d0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_02131b2c(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x170)(arg0);
    }
    func_02132918(arg0);
    func_02135be8(&data_021f8e48);
    if (M2C_FIELD(&data_021f87d0, s32 *, 4) != 0) {
        func_02135be8(M2C_FIELD(&data_021f87d0, s32 *, 4) + 0x4C8);
    }
}
