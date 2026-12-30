#include "m2c.h"

s32 func_02009870();                       /* extern */
M2C_UNK func_0209c934();      /* extern */
M2C_UNK func_020b5470();                 /* extern */
M2C_UNK func_020b55d4();            /* extern */
extern M2C_UNK data_02100d3a;

void func_0209cbe0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0xE) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    if (arg1 != 0) {
        if (func_02009870(&data_02100d3a) != 0) {
            func_0209c934(arg0, arg0, arg0 + 2);
        }
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
    } else {
        M2C_FIELD(arg0, s16 *, 0xA) = 0x60;
        M2C_FIELD(arg0, s16 *, 0xC) = 0x94;
    }
    func_020b5470(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
    M2C_FIELD(arg0, s16 *, 0xE) = 1;
    func_020b55d4(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
}
