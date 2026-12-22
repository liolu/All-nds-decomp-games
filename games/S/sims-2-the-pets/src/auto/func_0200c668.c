/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009570();       /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02105858;

void func_0200c668(void *arg0) {
    func_02009570(M2C_FIELD(arg0, s32 *, 8), 0x14, 1);
    M2C_FIELD(arg0, s16 *, 4) = 2;
    func_020cc16c(&data_02105858);
}
