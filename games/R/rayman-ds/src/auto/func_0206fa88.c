/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();   /* extern */
void *func_02067b54();                       /* extern */

void func_0206fa88(void **arg0, M2C_UNK arg1) {
    *arg0                         = func_02067b54(0x24);
    M2C_FIELD(*arg0, s16 *, 0)    = -1;
    M2C_FIELD(*arg0, s16 *, 2)    = 0x7FFF;
    M2C_FIELD(*arg0, s16 *, 4)    = 0x7FFF;
    M2C_FIELD(*arg0, s32 *, 8)    = 0;
    M2C_FIELD(*arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(*arg0, s32 *, 0x10) = 0;
    M2C_FIELD(*arg0, s32 *, 0x14) = 0;
    M2C_FIELD(*arg0, s32 *, 0x18) = 0;
    M2C_FIELD(*arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(*arg0, s32 *, 0x20) = 0;
    func_02006c64(arg0, arg1, 0x24);
}
