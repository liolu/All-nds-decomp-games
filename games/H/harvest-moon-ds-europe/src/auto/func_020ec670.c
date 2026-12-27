#include "m2c.h"

M2C_UNK func_020ec13c(s32);                         /* extern */
M2C_UNK func_020f1cd0(s32);                         /* extern */
M2C_UNK func_020f2080(void *);                      /* extern */

void func_020ec670(void *arg0) {
    func_020ec13c(arg0 + 0x104);
    M2C_FIELD(arg0, s8 *, 0x5E) = 0;
    func_020f1cd0(arg0 + 0x1C);
    func_020f2080(arg0 + 0x68);
    func_020f2080(arg0 + 0x9C);
}
