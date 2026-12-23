/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffb634();                 /* extern */
M2C_UNK func_02039f18();                         /* extern */
s32 func_020d0ccc();                             /* extern */
extern s32 data_02162f2c;

void *func_020d98b4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    func_02039f18(arg0 + 0xC);
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_01ffb634(arg0, func_020d0ccc(data_02162f2c));
    return arg0;
}
