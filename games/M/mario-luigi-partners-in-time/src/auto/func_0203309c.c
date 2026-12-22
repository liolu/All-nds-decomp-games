/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e594();             /* extern */
M2C_UNK func_02039464();                      /* extern */
M2C_UNK func_020395d0(); /* extern */
M2C_UNK func_02039f58();                      /* extern */
extern M2C_UNK func_020322e0;

void func_0203309c(void *arg0, s32 arg1) {
    func_020395d0(arg0, &func_020322e0, arg0, arg0 + 0x494, 0x400, arg1);
    func_0202e594(arg0 + 0x4AC, 0);
    func_02039f58(arg0 + 0x498);
    M2C_FIELD(arg0, s16 *, 0x494) = 0;
    func_02039464(arg0);
}
