#include "m2c.h"

M2C_UNK func_020bfd14();                     /* extern */
M2C_UNK func_020c2378();                            /* extern */
M2C_UNK func_020c23d0();               /* extern */
M2C_UNK func_020c2444();                            /* extern */
M2C_UNK func_020c248c();                            /* extern */
M2C_UNK func_020c24fc();               /* extern */
M2C_UNK func_020c2660();                            /* extern */
M2C_UNK func_020c4690();                            /* extern */
M2C_UNK func_020c58b0();      /* extern */
extern s32 data_02100bb4;

s32 func_02084f60(s32 arg0, void *arg1) {
    func_020c2660();
    func_020c24fc(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    func_020c248c();
    func_020c2444();
    func_020c23d0(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
    func_020c2378();
    if ((data_02100bb4 != 0) && (M2C_FIELD(arg1, s32 *, 0x20) != 0)) {
        func_020bfd14(0x80);
        func_020c58b0(0, M2C_FIELD(arg1, s32 *, 0x18), 0x06898000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c58b0(0, 0x06898000, data_02100bb4 + M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20));
        func_020c4690();
        func_020c2660();
        func_020c24fc(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C) + 0x20000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c248c();
    }
    return 1;
}
