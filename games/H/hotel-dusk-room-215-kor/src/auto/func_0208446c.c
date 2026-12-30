#include "m2c.h"

M2C_UNK func_020bf4bc();                     /* extern */
M2C_UNK func_020c0f4c();                            /* extern */
M2C_UNK func_020c0ee0();               /* extern */
M2C_UNK func_020c0eac();                            /* extern */
M2C_UNK func_020c0e60();                            /* extern */
M2C_UNK func_020c0d20();               /* extern */
M2C_UNK func_020c0cc4();                            /* extern */
M2C_UNK func_020c2430();                            /* extern */
M2C_UNK func_020c32d0();      /* extern */
extern s32 data_020fdb14;

s32 func_0208446c(s32 arg0, void *arg1) {
    func_020c0cc4();
    func_020c0d20(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    func_020c0e60();
    func_020c0eac();
    func_020c0ee0(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
    func_020c0f4c();
    if ((data_020fdb14 != 0) && (M2C_FIELD(arg1, s32 *, 0x20) != 0)) {
        func_020bf4bc(0x80);
        func_020c32d0(0, M2C_FIELD(arg1, s32 *, 0x18), 0x06898000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c32d0(0, 0x06898000, data_020fdb14 + M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20));
        func_020c2430();
        func_020c0cc4();
        func_020c0d20(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C) + 0x20000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c0e60();
    }
    return 1;
}
