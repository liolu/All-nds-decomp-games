/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                                /* extern */
s32 func_01ff98a8();                                /* extern */
M2C_UNK func_01ffa308();                    /* extern */
s32 func_02065854();                      /* extern */
s32 func_0206e920();                          /* extern */
M2C_UNK func_0207ae40();                    /* extern */
M2C_UNK func_020a6cec();                      /* extern */
M2C_UNK func_020a82ac();                      /* extern */
M2C_UNK func_020a8de4();                 /* extern */

void func_020a82ec(void *arg0) {
    if (func_02065854(M2C_FIELD(arg0, void **, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), u8 *, 0x391)) != 0) {
        func_020a8de4(M2C_FIELD(arg0, void **, 0x50), M2C_FIELD(arg0, s32 *, 0x2C));
        return;
    }
    if (func_0206e920(M2C_FIELD(arg0, void **, 0)) != 0) {
        func_020a82ac(arg0);
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x658) == 0x1F) &&
        (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x198), s32 *, 0x54) != 0xA)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
        M2C_FIELD(arg0, s8 *, 0x48)  = 1;
        func_020a6cec(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
    M2C_FIELD(arg0, s8 *, 0x49)  = 1;
    func_0207ae40(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    func_01ffa308(func_01ff9220(), 0x40400000);
    M2C_FIELD(arg0, s32 *, 0x28) = func_01ff98a8();
}
