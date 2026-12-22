#include "m2c.h"

M2C_UNK func_020ccff4();                            /* extern */
M2C_UNK func_020cdcfc();              /* extern */

void func_020cd8c4(void *arg0, void *arg1) {
    func_020ccff4();
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    func_020cdcfc(arg0 + 0xB8, arg1);
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
