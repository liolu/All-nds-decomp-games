#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_0206594c();   /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;

void func_02065c08(M2C_UNK arg0) {
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 1);
    func_0206594c(arg0, 0, 0);
    func_02005fdc(&data_02100e74, 0);
}
