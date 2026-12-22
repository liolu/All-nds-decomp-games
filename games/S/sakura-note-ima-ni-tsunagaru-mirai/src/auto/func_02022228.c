#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_0201f4cc();                      /* extern */
M2C_UNK func_020222c0();                      /* extern */
extern M2C_UNK data_020ae4d0;
extern M2C_UNK data_020aeb48;

void func_02022228(void *arg0) {
    func_0200dc40(&data_020aeb48);
    if (M2C_FIELD(&data_020ae4d0, s32 *, 4) != 0) {
        func_0200dc40(M2C_FIELD(&data_020ae4d0, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0201f4cc(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_020222c0(arg0);
    func_0200dcc4(&data_020aeb48);
    if (M2C_FIELD(&data_020ae4d0, s32 *, 4) == 0) {
        return;
    }
    func_0200dcc4(M2C_FIELD(&data_020ae4d0, s32 *, 4) + 0x4C8);
}
