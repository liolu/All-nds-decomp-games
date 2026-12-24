/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d72c();                      /* extern */
M2C_UNK func_0209d9a0();                      /* extern */
extern M2C_UNK data_02161c08;

void *func_0209d93c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161c08;
    func_0209d72c(arg0 + 4);
    func_0209d72c(arg0 + 0x70);
    M2C_FIELD(arg0, s8 *, 0xDC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    func_0209d9a0(arg0);
    return arg0;
}
