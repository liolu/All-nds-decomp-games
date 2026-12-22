/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020256c8();                         /* extern */
extern M2C_UNK data_02071320;

void *func_02024dd0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02071320;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) (arg0 + 0xC);
    func_020256c8(arg0 + 8);
    return arg0;
}
