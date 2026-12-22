/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038388();                         /* extern */
M2C_UNK func_020c2748();                            /* extern */
extern M2C_UNK data_020fcfdc;
extern M2C_UNK data_020fd244;

void *func_020cbfe4(void *arg0) {
    func_020c2748();
    M2C_FIELD(arg0, s32 *, 0x50)   = 2;
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x104)  = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, s32 *, 0x108)  = 1;
    M2C_FIELD(arg0, s32 *, 0x10C)  = 2;
    M2C_FIELD(arg0, s32 *, 0x124)  = 0;
    M2C_FIELD(arg0, s32 *, 0x120)  = 0;
    M2C_FIELD(arg0, s32 *, 0x11C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x118)  = 0;
    M2C_FIELD(arg0, s32 *, 0x114)  = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fcfdc;
    func_02038388(arg0 + 0x130);
    M2C_FIELD(arg0, s32 *, 0x128)  = 0;
    M2C_FIELD(arg0, s32 *, 0x12C)  = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd244;
    M2C_FIELD(arg0, s32 *, 0x284)  = 0;
    return arg0;
}
