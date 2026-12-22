#include "m2c.h"

M2C_UNK func_0200e044();                   /* extern */
M2C_UNK func_0200e0c8();                   /* extern */
M2C_UNK func_02021f70();                      /* extern */
M2C_UNK func_02023054();                      /* extern */
extern s32 data_02060e38;
extern M2C_UNK data_02061a7c;

void func_02022254(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x12C)) {
        return;
    }
    func_0200e044(&data_02061a7c);
    if (data_02060e38 != 0) {
        func_0200e044(data_02060e38 + 0x4C8);
    }
    func_02021f70(arg2);
    M2C_FIELD(arg2, s32 *, 0x12C) = 0;
    M2C_FIELD(arg2, s32 *, 0x130) = 0;
    M2C_FIELD(arg2, s8 *, 0x124)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
        func_02023054(arg2);
        M2C_FIELD(arg2, s32 *, 0x120) = 0;
    }
    func_0200e0c8(&data_02061a7c);
    if (data_02060e38 == 0) {
        return;
    }
    func_0200e0c8(data_02060e38 + 0x4C8);
}
