/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020253f0();                         /* extern */
extern M2C_UNK data_0206de80;

void *func_02024af8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206de80;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) (arg0 + 0xC);
    func_020253f0(arg0 + 8);
    return arg0;
}
