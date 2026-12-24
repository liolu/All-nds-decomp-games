/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015a78();                            /* extern */
M2C_UNK func_02135560();              /* extern */
extern M2C_UNK data_021723dc;

void func_02015140(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2D) = 1;
    func_02015a78();
    func_02135560(&data_021723dc, 0);
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 3;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
