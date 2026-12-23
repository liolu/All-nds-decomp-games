/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_0205006c();            /* extern */
extern M2C_UNK data_0210f0cc;

void *func_02040310(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f0cc;
    M2C_FIELD(arg0, u16 *, 6)      = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~1);
    M2C_FIELD(arg0, u16 *, 6)      = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~2);
    M2C_FIELD(arg0, u16 *, 6)      = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~4);
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, u16 *, 6)      = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~8);
    M2C_FIELD(arg0, s16 *, 0x12)   = 0;
    M2C_FIELD(arg0, u16 *, 6)      = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~0x10);
    M2C_FIELD(arg0, s16 *, 0x14)   = 0;
    M2C_FIELD(arg0, u16 *, 6)      = (u16) (0xFFFF001F & M2C_FIELD(arg0, u16 *, 6));
    M2C_FIELD(arg0, s16 *, 0x16)   = 0;
    M2C_FIELD(arg0, s16 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x1E)   = 0;
    M2C_FIELD(arg0, s16 *, 0x18)   = 0;
    M2C_FIELD(arg0, s16 *, 0x1A)   = 0;
    func_0205006c(arg0 + 0x20, 0, 6);
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = -1;
    M2C_FIELD(arg0, s16 *, 0xC)  = -1;
    return arg0;
}
