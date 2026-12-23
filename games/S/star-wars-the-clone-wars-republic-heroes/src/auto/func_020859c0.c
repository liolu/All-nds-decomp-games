/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_02082730();                    /* extern */
M2C_UNK func_0208526c();                      /* extern */
extern M2C_UNK data_020ac724;

void *func_020859c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac724;
    func_02082730(M2C_FIELD(arg0, s32 *, 0x44), 3);
    func_0208526c(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
