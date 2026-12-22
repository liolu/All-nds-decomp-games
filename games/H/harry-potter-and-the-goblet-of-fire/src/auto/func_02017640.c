/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020020cc();                   /* extern */
M2C_UNK func_02002110();                   /* extern */
M2C_UNK func_02015a5c();                      /* extern */
M2C_UNK func_020178b4();                      /* extern */
extern s32 data_020efc5c;
extern M2C_UNK data_020f04b8;

void func_02017640(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 == M2C_FIELD(arg2, s32 *, 0x128)) {
        func_02002110(&data_020f04b8);
        if (data_020efc5c != 0) {
            func_02002110(data_020efc5c + 0x498);
        }
        func_020178b4(arg2);
        M2C_FIELD(arg2, s32 *, 0x128) = 0;
        M2C_FIELD(arg2, s32 *, 0x12C) = 0;
        M2C_FIELD(arg2, s8 *, 0x120)  = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x11C) > 0) {
            func_02015a5c(arg2);
            M2C_FIELD(arg2, s32 *, 0x11C) = 0;
        }
        func_020020cc(&data_020f04b8);
        if (data_020efc5c != 0) {
            func_020020cc(data_020efc5c + 0x498);
        }
    }
}
