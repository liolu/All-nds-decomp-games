/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027578();                         /* extern */
M2C_UNK func_02027af8(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_02027bb0();                      /* extern */
extern M2C_UNK data_0205ff48;

void func_02027520(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_0205ff48, s32 *, 0x14) != 0) {
        func_02027af8(arg0, func_02027578);
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_02027bb0(arg0);
        return;
    }
    func_02027578(arg1);
}
