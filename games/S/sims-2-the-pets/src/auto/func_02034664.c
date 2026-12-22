/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cc16c();                   /* extern */
M2C_UNK func_020deed0();                         /* extern */
M2C_UNK func_020df080();                     /* extern */
extern M2C_UNK data_02107404;

void func_02034664(void *arg0) {
    func_020cc16c(&data_02107404);
    func_020df080(8);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_020deed0(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
