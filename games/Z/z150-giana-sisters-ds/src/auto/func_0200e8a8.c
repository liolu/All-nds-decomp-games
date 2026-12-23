/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039684();                            /* extern */
M2C_UNK func_0203cb18();                            /* extern */
extern M2C_UNK data_0205d60c;

void *func_0200e8a8(void *arg0) {
    func_0203cb18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205d60c;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    func_02039684();
    return arg0;
}
