#include "m2c.h"

M2C_UNK func_020bdf5c();                     /* extern */
M2C_UNK func_020c05c0();                            /* extern */
M2C_UNK func_020c0618();               /* extern */
M2C_UNK func_020c068c();                            /* extern */
M2C_UNK func_020c06d4();                            /* extern */
M2C_UNK func_020c0744();               /* extern */
M2C_UNK func_020c08a8();                            /* extern */
M2C_UNK func_020c28d8();                            /* extern */
M2C_UNK func_020c39f4();      /* extern */
extern s32 data_020fdbd4;

s32 func_02083b9c(s32 arg0, void *arg1) {
    func_020c08a8();
    func_020c0744(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    func_020c06d4();
    func_020c068c();
    func_020c0618(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
    func_020c05c0();
    if ((data_020fdbd4 != 0) && (M2C_FIELD(arg1, s32 *, 0x20) != 0)) {
        func_020bdf5c(0x80);
        func_020c39f4(0, M2C_FIELD(arg1, s32 *, 0x18), 0x06898000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c39f4(0, 0x06898000, data_020fdbd4 + M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20));
        func_020c28d8();
        func_020c08a8();
        func_020c0744(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C) + 0x20000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c06d4();
    }
    return 1;
}
