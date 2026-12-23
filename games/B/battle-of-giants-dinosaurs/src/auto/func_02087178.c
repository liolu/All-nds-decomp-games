/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205d154();                            /* extern */
M2C_UNK func_0205d1d8();                      /* extern */
M2C_UNK func_020862dc();                      /* extern */
M2C_UNK func_020868dc();       /* extern */
extern s32 data_020ae504;
extern M2C_UNK data_020bb08c;

void *func_02087178(void *arg0, void *arg1) {
    func_0205d154();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bb08c;
    func_0205d1d8(arg0 + 0x9C);
    func_0205d1d8(arg0 + 0xB4);
    M2C_FIELD(arg0, s32 *, 0xCC) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = -1;
    func_020868dc(arg0 + 0xD4, 0x3C9974FE, 0, M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x194) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x198) = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x19C) = (s32) data_020ae504;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, u8 *, 0x1B4)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1B4) & ~1);
    func_020862dc(arg0 + 0xD4);
    return arg0;
}
