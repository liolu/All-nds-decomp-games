#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_02050ad4(); /* extern */
M2C_UNK func_02082fe4();          /* extern */
M2C_UNK func_0208a778(); /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_0210f110;

s32 func_0202561c(s32 arg0) {
    func_0208a778(arg0 + 0x10, 0, 0, 0);
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 0);
    func_02005fdc(&data_02100e74, 0);
    func_02082fe4(&data_0210f110, 0);
    func_02082fe4(&data_0210f110, 1);
    func_02050ad4(&data_02102d5c, 0, 0);
    func_02050ad4(&data_02102d5c, 1, 0);
    return 1;
}
