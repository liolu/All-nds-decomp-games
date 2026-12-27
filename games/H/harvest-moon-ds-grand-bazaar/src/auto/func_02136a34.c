#include "m2c.h"

M2C_UNK func_020c5b90();                   /* extern */
M2C_UNK func_020c5c14();                   /* extern */
M2C_UNK func_021344b8();                      /* extern */
M2C_UNK func_02136acc();                      /* extern */
extern M2C_UNK data_02284b10;
extern M2C_UNK data_02285188;

void func_02136a34(void *arg0) {
    func_020c5b90(&data_02285188);
    if (M2C_FIELD(&data_02284b10, s32 *, 4) != 0) {
        func_020c5b90(M2C_FIELD(&data_02284b10, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_021344b8(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02136acc(arg0);
    func_020c5c14(&data_02285188);
    if (M2C_FIELD(&data_02284b10, s32 *, 4) == 0) {
        return;
    }
    func_020c5c14(M2C_FIELD(&data_02284b10, s32 *, 4) + 0x4C8);
}
