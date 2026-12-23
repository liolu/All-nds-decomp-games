/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_02080ca0();              /* extern */
extern M2C_UNK data_020ac550;
extern M2C_UNK data_020c4130;

void *func_02083d2c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac550;
    func_02080ca0(&data_020c4130, M2C_FIELD(arg0, s32 *, 0x1A0));
    func_0206ab7c(arg0);
    return arg0;
}
