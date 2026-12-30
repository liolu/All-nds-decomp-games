#include "m2c.h"

s32 func_020097b4();                       /* extern */
M2C_UNK func_0209c89c();      /* extern */
M2C_UNK func_020b4c20();                 /* extern */
M2C_UNK func_020b4d84();            /* extern */
extern M2C_UNK data_020fdc9a;

void func_0209cb48(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0xE) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    if (arg1 != 0) {
        if (func_020097b4(&data_020fdc9a) != 0) {
            func_0209c89c(arg0, arg0, arg0 + 2);
        }
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
    } else {
        M2C_FIELD(arg0, s16 *, 0xA) = 0x60;
        M2C_FIELD(arg0, s16 *, 0xC) = 0x94;
    }
    func_020b4c20(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
    M2C_FIELD(arg0, s16 *, 0xE) = 1;
    func_020b4d84(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
}
