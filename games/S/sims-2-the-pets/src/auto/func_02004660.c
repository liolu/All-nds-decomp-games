/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cc16c();                   /* extern */
M2C_UNK func_020deed0();                         /* extern */
extern M2C_UNK data_02105248;

void func_02004660(void *arg0) {
    func_020cc16c(&data_02105248);
    func_020deed0(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0)   = 0;
}
