/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff87d4();                      /* extern */
M2C_UNK func_020211d4();        /* extern */
M2C_UNK func_0204427c();               /* extern */
M2C_UNK func_02044358();                      /* extern */
M2C_UNK func_02044398();                 /* extern */
M2C_UNK func_02044770();                      /* extern */
extern M2C_UNK data_0215ad94;
extern M2C_UNK data_0215c570;

void *func_02043928(void *arg0, M2C_UNK arg1) {
    s32 sp0;

    func_020211d4(arg0, arg1, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215c570;
    M2C_FIELD(arg0, s16 *, 0x84)   = 0;
    M2C_FIELD(arg0, s16 *, 0x86)   = 0;
    M2C_FIELD(arg0, s16 *, 0x88)   = 0;
    M2C_FIELD(arg0, s16 *, 0x8A)   = 0;
    M2C_FIELD(arg0, s16 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x8E)   = 0;
    M2C_FIELD(arg0, s16 *, 0x90)   = 0;
    M2C_FIELD(arg0, s8 *, 0x92)    = 0;
    M2C_FIELD(arg0, s8 *, 0x93)    = 2;
    M2C_FIELD(arg0, s8 *, 0x94)    = 0;
    M2C_FIELD(arg0, s8 *, 0x95)    = 0;
    M2C_FIELD(arg0, s8 *, 0x96)    = 0;
    M2C_FIELD(arg0, s8 *, 0x97)    = 0;
    M2C_FIELD(arg0, s8 *, 0x98)    = 0;
    M2C_FIELD(arg0, s8 *, 0x99)    = 0;
    M2C_FIELD(arg0, s16 *, 0x82)   = 0x1E0;
    M2C_FIELD(arg0, s32 *, 0x74)   = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x78)   = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x7C)   = (s32) M2C_FIELD(&data_0215ad94, s32 *, 0x50);
    func_02044358(arg0);
    func_02044398(arg0, 0xFFF);
    sp0 = 0;
    func_0204427c(arg0, &sp0);
    func_01ff87d4(arg0 + 0x68);
    func_02044770(arg0);
    return arg0;
}
