/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d59c();                      /* extern */
extern M2C_UNK data_02161c38;

void *func_0209d454(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161c38;
    func_0209d59c(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x2FC) = 0;
    return arg0;
}
