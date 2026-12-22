#include "m2c.h"

M2C_UNK func_02006564();                   /* extern */
M2C_UNK func_020065e8();                   /* extern */
M2C_UNK func_0202b760();                      /* extern */
M2C_UNK func_0202df0c();                      /* extern */
extern M2C_UNK data_0213c290;
extern M2C_UNK data_0213c908;

void func_0202de74(void *arg0) {
    func_02006564(&data_0213c908);
    if (M2C_FIELD(&data_0213c290, s32 *, 4) != 0) {
        func_02006564(M2C_FIELD(&data_0213c290, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0202b760(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_0202df0c(arg0);
    func_020065e8(&data_0213c908);
    if (M2C_FIELD(&data_0213c290, s32 *, 4) == 0) {
        return;
    }
    func_020065e8(M2C_FIELD(&data_0213c290, s32 *, 4) + 0x4C8);
}
