/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cd0e8();             /* extern */
M2C_UNK func_020ce42c();                      /* extern */

void *func_020cd19c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_020ce42c(arg0 + 0x1C);
    func_020ce42c(arg0 + 0x34);
    func_020cd0e8(arg0, arg1);
    return arg0;
}
