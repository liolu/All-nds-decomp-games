#include "m2c.h"

M2C_UNK func_02052f14(s32, s32, M2C_UNK);           /* extern */
s32 func_02053190(s32);                             /* extern */
M2C_UNK func_ov006_020d401c();                      /* extern */
extern void *data_020b8b98;

void func_ov006_020d42a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    func_ov006_020d401c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + (M2C_FIELD(data_020b8b98, u16 *, 0x6C) << 0xC));
    if (func_02053190(M2C_FIELD(arg0, s32 *, 0x58)) < (s32) M2C_FIELD(arg0, s32 *, 0xF0)) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    func_02052f14(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0xF0), 0);
}
