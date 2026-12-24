/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020078ac(); /* extern */
M2C_UNK func_02007ac4();         /* extern */
u8 func_0200be2c();                              /* extern */
M2C_UNK func_0200c420();                     /* extern */
extern M2C_UNK data_027e0118;

void func_02059a60(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x114);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x114) = func_020078ac(&data_027e0118, arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0x140),
                                                  M2C_FIELD(arg0, s16 *, 0x118) - M2C_FIELD(arg0, u8 *, 0x144),
                                                  (s32) M2C_FIELD(arg0, s16 *, 0x11A), 3, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, u8 *, 0x13C));
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x144) = func_0200be2c(M2C_FIELD(arg0, s32 *, 0x114));
    }
}
