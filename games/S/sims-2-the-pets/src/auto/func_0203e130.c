/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0207857c();                   /* extern */
M2C_UNK func_02078980();                         /* extern */
extern M2C_UNK data_02139d3c;

void func_0203e130(void *arg0) {
    func_02078980(M2C_FIELD(arg0, s32 *, 0xCAC));
    func_0207857c(&data_02139d3c);
    M2C_FIELD(arg0, s32 *, 8)     = 3;
    M2C_FIELD(arg0, s32 *, 0xCA0) = 0;
}
