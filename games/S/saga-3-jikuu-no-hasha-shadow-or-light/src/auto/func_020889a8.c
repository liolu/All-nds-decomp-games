/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02030da8();                      /* extern */
M2C_UNK func_02031208();                      /* extern */
M2C_UNK func_02046b48();                            /* extern */
extern M2C_UNK data_02123dd0;

void *func_020889a8(void *arg0) {
    func_02046b48();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02123dd0;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    func_02030da8(arg0 + 0xEC);
    func_02031208(arg0 + 0x108);
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    return arg0;
}
