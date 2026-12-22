/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020049b0();                         /* extern */
M2C_UNK func_02004dd0(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02004e88();                      /* extern */
extern M2C_UNK data_020fe504;

void func_02004958(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020fe504, s32 *, 0x14) != 0) {
        func_02004dd0(arg0, func_020049b0);
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02004e88(arg0);
        return;
    }
    func_020049b0(arg1);
}
