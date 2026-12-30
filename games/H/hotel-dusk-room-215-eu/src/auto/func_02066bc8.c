#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020065bc();          /* extern */
M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_0204cefc(); /* extern */
s32 func_0204dbe4();          /* extern */
M2C_UNK func_02066da4();                      /* extern */
M2C_UNK func_02066de4();                            /* extern */
s32 func_020b6f28();                       /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02103e78;
extern M2C_UNK data_02103fc4;

s32 func_02066bc8(void *arg0) {
    s32 result;
    func_02066de4();
    func_02066da4(arg0);
    func_020065bc(&data_02100ee8, 0);
    func_02007af0(&data_02100ee8, 0);
    func_02005fdc(&data_02100e74, 0);
    func_0204cefc(&data_02102d5c, &data_02103fc4, func_020b6f28(&data_02103e78), 0);
    func_0204dbe4(&data_02102d5c, 0);
    result                       = func_0204dbe4(&data_02102d5c, 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    return result;
}
