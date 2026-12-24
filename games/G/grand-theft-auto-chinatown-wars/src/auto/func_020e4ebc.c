/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e16e0();                 /* extern */
M2C_UNK func_020ec880();                 /* extern */
extern M2C_UNK data_0216a72c;

void *func_020e4ebc(void *arg0) {
    func_020e16e0(arg0, 7);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216a72c;
    M2C_FIELD(arg0, s8 *, 0x5BC)   = 0;
    M2C_FIELD(arg0, s16 *, 0x5BE)  = 0;
    M2C_FIELD(arg0, s16 *, 0x5C0)  = 0;
    M2C_FIELD(arg0, s16 *, 0x5C2)  = 0;
    M2C_FIELD(arg0, s16 *, 0x5C4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3D0)  = (s32) (M2C_FIELD(arg0, s32 *, 0x3D0) & ~4);
    M2C_FIELD(arg0, u16 *, 0x4E)   = (u16) (M2C_FIELD(arg0, u16 *, 0x4E) | 8);
    M2C_FIELD(arg0, u16 *, 0x4E)   = (u16) (M2C_FIELD(arg0, u16 *, 0x4E) | 1);
    M2C_FIELD(arg0, u16 *, 0x4E)   = (u16) (M2C_FIELD(arg0, u16 *, 0x4E) | 0x2000);
    func_020ec880(arg0, 5);
    return arg0;
}
