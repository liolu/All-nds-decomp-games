#include "m2c.h"

M2C_UNK func_0200e044();                   /* extern */
M2C_UNK func_0200e0c8();                   /* extern */
M2C_UNK func_02022008();                      /* extern */
M2C_UNK func_02023270();                      /* extern */
extern s32 data_02060e38;
extern M2C_UNK data_02061a7c;

void func_02021f70(void *arg0) {
    func_0200e044(&data_02061a7c);
    if (data_02060e38 != 0) {
        func_0200e044(data_02060e38 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_02023270(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02022008(arg0);
    func_0200e0c8(&data_02061a7c);
    if (data_02060e38 == 0) {
        return;
    }
    func_0200e0c8(data_02060e38 + 0x4C8);
}
