/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c2748();                            /* extern */
extern M2C_UNK data_020e2408;
extern s32 data_02106f40;

void *func_020cae84(void *arg0) {
    func_020c2748();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2408;
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0xA;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0x1E;
    M2C_FIELD(arg0, s8 *, 0x104)   = 1;
    data_02106f40                  = 0;
    return arg0;
}
