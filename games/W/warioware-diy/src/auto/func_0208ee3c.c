#include "m2c.h"

M2C_UNK func_0208cb70();                      /* extern */
M2C_UNK func_0208eed4();                      /* extern */
M2C_UNK func_02093be4();                   /* extern */
M2C_UNK func_02093c68();                   /* extern */
extern M2C_UNK data_021d3930;
extern M2C_UNK data_021d3fa8;

void func_0208ee3c(void *arg0) {
    func_02093be4(&data_021d3fa8);
    if (M2C_FIELD(&data_021d3930, s32 *, 4) != 0) {
        func_02093be4(M2C_FIELD(&data_021d3930, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0208cb70(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_0208eed4(arg0);
    func_02093c68(&data_021d3fa8);
    if (M2C_FIELD(&data_021d3930, s32 *, 4) == 0) {
        return;
    }
    func_02093c68(M2C_FIELD(&data_021d3930, s32 *, 4) + 0x4C8);
}
