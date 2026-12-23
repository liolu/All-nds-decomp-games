/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                  /* extern */
M2C_UNK func_02072d24();                  /* extern */
M2C_UNK func_02075d90();             /* extern */
extern M2C_UNK data_020abd68;
extern s32 data_020bfd48;

M2C_UNK **func_02075438(M2C_UNK **arg0) {
    *arg0 = &data_020abd68;
    func_02075d90(data_020bfd48, arg0);
    func_02072d24(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
