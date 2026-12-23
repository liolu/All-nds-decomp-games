#include "m2c.h"

M2C_UNK func_02052f14();           /* extern */
s32 func_02053190();                             /* extern */
extern u16 data_020b8258;

void func_ov008_020c31ec(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + (data_020b8258 << 0xC));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) > func_02053190(M2C_FIELD(arg0, s32 *, 0x1C))) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    func_02052f14(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x2C), 0);
}
