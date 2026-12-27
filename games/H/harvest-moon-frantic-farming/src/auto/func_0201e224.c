#include "m2c.h"

M2C_UNK func_0201c800();                      /* extern */
M2C_UNK func_0201e2bc();                      /* extern */
M2C_UNK func_0202c0ec();                   /* extern */
M2C_UNK func_0202c170();                   /* extern */
extern M2C_UNK data_020f9850;
extern M2C_UNK data_020f9ec8;

void func_0201e224(void *arg0) {
    func_0202c0ec(&data_020f9ec8);
    if (M2C_FIELD(&data_020f9850, s32 *, 4) != 0) {
        func_0202c0ec(M2C_FIELD(&data_020f9850, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0201c800(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_0201e2bc(arg0);
    func_0202c170(&data_020f9ec8);
    if (M2C_FIELD(&data_020f9850, s32 *, 4) == 0) {
        return;
    }
    func_0202c170(M2C_FIELD(&data_020f9850, s32 *, 4) + 0x4C8);
}
