/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02061a0c();                      /* extern */
M2C_UNK func_020cc16c();                   /* extern */
M2C_UNK func_020deed0();                         /* extern */
M2C_UNK func_020df080();                     /* extern */
extern M2C_UNK data_0210a518;

void func_020619cc(void *arg0) {
    func_020cc16c(&data_0210a518);
    func_02061a0c(arg0);
    func_020df080(9);
    M2C_FIELD(arg0, s32 *, 0x404) = 0;
    func_020deed0(M2C_FIELD(arg0, s32 *, 0x400));
    M2C_FIELD(arg0, s32 *, 0x400) = 0;
}
