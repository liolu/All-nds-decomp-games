#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_02053f84();           /* extern */
M2C_UNK func_02054150(); /* extern */
M2C_UNK func_0205426c();           /* extern */
M2C_UNK func_0205438c();           /* extern */
s32 func_ov002_02198144();                       /* extern */
s32 func_ov002_02198160();                       /* extern */

void func_ov002_021976ac(void *arg0, s32 arg1) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x44), 0);
    if (arg1 == 2) {
        func_0205426c(M2C_FIELD(arg0, s32 *, 0x1C), 0, func_ov002_02198144(M2C_FIELD(arg0, s32 *, 0x24)));
        func_0205438c(M2C_FIELD(arg0, s32 *, 0x1C), 1, func_ov002_02198160(M2C_FIELD(arg0, s32 *, 0x24)) + 1);
        func_02054150(M2C_FIELD(arg0, s32 *, 0x1C), 0x71, 2, 2, 0x71, 3, 4, -1, -1);
    } else {
        func_02053f84(M2C_FIELD(arg0, s32 *, 0x1C), 0x71, arg1);
    }
    M2C_FIELD(arg0, s8 *, 0x51) = 1;
}
