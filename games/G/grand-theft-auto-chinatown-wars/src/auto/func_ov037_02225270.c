/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002ae4();                      /* extern */

void func_ov037_02225270(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    func_02002ae4(arg0 + 0xC8);
    func_02002ae4(arg0 + 0xCC);
    func_02002ae4(arg0 + 0xD0);
    func_02002ae4(arg0 + 0xD4);
}
