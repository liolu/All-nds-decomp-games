#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_02053f84();           /* extern */

void func_0208c154(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x4C), 0);
    func_02053f84(M2C_FIELD(arg0, s32 *, 0x18), arg2, arg1);
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s8 *, 0x59)  = 1;
}
