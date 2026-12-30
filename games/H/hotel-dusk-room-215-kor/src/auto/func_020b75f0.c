/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_0203008c();                      /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020fd1d8;
extern M2C_UNK data_020fd210;
extern M2C_UNK data_020fd224;

void *func_020b75f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    func_020257d4(arg0 + 4);
    func_0203008c(arg0 + 0x2A0);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020fd1d8;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_020fd210;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020fd224;
    func_02089acc(arg0 + 0x620);
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A0)  = 0;
    return arg0;
}
