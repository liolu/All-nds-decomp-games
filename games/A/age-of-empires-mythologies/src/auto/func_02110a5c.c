/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210fcb0();                      /* extern */
M2C_UNK func_02110ac8();                      /* extern */
M2C_UNK func_02114354();                   /* extern */
M2C_UNK func_021143a8();                   /* extern */
extern M2C_UNK data_02166730;
extern M2C_UNK data_02166da8;

void func_02110a5c(void *arg0) {
    func_02114354(&data_02166da8);
    if (M2C_FIELD(&data_02166730, s32 *, 4) != 0) {
        func_02114354(M2C_FIELD(&data_02166730, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0210fcb0(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02110ac8(arg0);
    func_021143a8(&data_02166da8);
    if (M2C_FIELD(&data_02166730, s32 *, 4) != 0) {
        func_021143a8(M2C_FIELD(&data_02166730, s32 *, 4) + 0x4C8);
    }
}
