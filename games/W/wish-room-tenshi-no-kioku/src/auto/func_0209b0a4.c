#include "m2c.h"

s32 func_020097c4();                       /* extern */
M2C_UNK func_0209adf8();      /* extern */
M2C_UNK func_020b37c0();                 /* extern */
M2C_UNK func_020b3924();            /* extern */
extern M2C_UNK data_020fdd5a;

void func_0209b0a4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0xE) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    if (arg1 != 0) {
        if (func_020097c4(&data_020fdd5a) != 0) {
            func_0209adf8(arg0, arg0, arg0 + 2);
        }
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
    } else {
        M2C_FIELD(arg0, s16 *, 0xA) = 0x60;
        M2C_FIELD(arg0, s16 *, 0xC) = 0x94;
    }
    func_020b37c0(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
    M2C_FIELD(arg0, s16 *, 0xE) = 1;
    func_020b3924(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
}
