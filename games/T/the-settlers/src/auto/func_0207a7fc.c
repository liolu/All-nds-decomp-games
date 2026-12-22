/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02077aac();      /* extern */
M2C_UNK func_0207a8b8();             /* extern */
M2C_UNK func_0207e2bc();        /* extern */
M2C_UNK func_02080550();              /* extern */
void *func_02080820();               /* extern */
extern void *data_020af0a4;

void func_0207a7fc(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    u16 sp6;
    u16 sp4;

    if (arg3 == 0) {
        func_02077aac(M2C_FIELD(data_020af0a4, s32 *, 0x768), (u8) M2C_FIELD(arg1, u16 *, 0x1A), M2C_FIELD(arg1, s16 *, 0x1C),
                      M2C_FIELD(arg1, s16 *, 0x1E), 1);
        func_02080550(data_020af0a4, arg1);
        return;
    }
    func_0207e2bc(func_02080820(func_02080820(func_02080820(arg1, 7), 4), 1), &sp6, &sp4);
    M2C_FIELD(arg1, u16 *, 0x2A) = sp6;
    M2C_FIELD(arg1, u16 *, 0x2C) = sp4;
    M2C_FIELD(arg1, u16 *, 0x26) = (u16) (M2C_FIELD(arg1, u16 *, 0x26) + 1);
    if (M2C_FIELD(arg1, u16 *, 0x28) == 0) {
        func_0207a8b8(arg0, arg1);
    }
}
