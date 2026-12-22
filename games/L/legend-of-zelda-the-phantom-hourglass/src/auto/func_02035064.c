#include "m2c.h"

M2C_UNK func_0202e1a0();                         /* extern */
extern M2C_UNK data_02057b28;

void *func_02035064(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02057b28;
    func_0202e1a0(arg0 + 0x5C);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    M2C_FIELD(arg0, s16 *, 0x82) = 0;
    M2C_FIELD(arg0, s16 *, 0x84) = 0;
    M2C_FIELD(arg0, s8 *, 0x86)  = 0;
    M2C_FIELD(arg0, s8 *, 0x87)  = 0;
    return arg0;
}
