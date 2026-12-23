#include "m2c.h"

M2C_UNK func_02052f14(s32, s32, M2C_UNK);           /* extern */
s32 func_02053190(s32);                             /* extern */
M2C_UNK func_ov005_020c4330();                      /* extern */
extern void *data_020b8b98;

void func_ov005_020c45b4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        return;
    }
    func_ov005_020c4330(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (M2C_FIELD(arg0, s32 *, 0xC4) + (M2C_FIELD(data_020b8b98, u16 *, 0x6C) << 0xC));
    if (func_02053190(M2C_FIELD(arg0, s32 *, 0x2C)) < (s32) M2C_FIELD(arg0, s32 *, 0xC4)) {
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    func_02052f14(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0xC4), 0);
}
