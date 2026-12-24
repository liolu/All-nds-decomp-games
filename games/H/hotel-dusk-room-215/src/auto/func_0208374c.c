#include "m2c.h"

M2C_UNK func_020bdc70();                     /* extern */
M2C_UNK func_020c02d4();                            /* extern */
M2C_UNK func_020c032c();               /* extern */
M2C_UNK func_020c03a0();                            /* extern */
M2C_UNK func_020c03e8();                            /* extern */
M2C_UNK func_020c0458();               /* extern */
M2C_UNK func_020c05bc();                            /* extern */
M2C_UNK func_020c25ec();                            /* extern */
M2C_UNK func_020c3708();      /* extern */
extern s32 data_020fd6d4;

s32 func_0208374c(s32 arg0, void *arg1) {
    func_020c05bc();
    func_020c0458(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    func_020c03e8();
    func_020c03a0();
    func_020c032c(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
    func_020c02d4();
    if ((data_020fd6d4 != 0) && (M2C_FIELD(arg1, s32 *, 0x20) != 0)) {
        func_020bdc70(0x80);
        func_020c3708(0, M2C_FIELD(arg1, s32 *, 0x18), 0x06898000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c3708(0, 0x06898000, data_020fd6d4 + M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20));
        func_020c25ec();
        func_020c05bc();
        func_020c0458(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C) + 0x20000, M2C_FIELD(arg1, s32 *, 0x20));
        func_020c03e8();
    }
    return 1;
}
