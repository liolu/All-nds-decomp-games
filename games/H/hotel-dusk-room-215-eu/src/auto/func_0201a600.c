#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_0201ab40();                      /* extern */
M2C_UNK func_0201abc8();                      /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;

s32 func_0201a600(void *arg0) {
    M2C_FIELD(arg0, s16 *, 8) = 0;
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 0);
    func_02005fdc(&data_02100e74, 0);
    func_0201ab40(arg0);
    func_0201abc8(arg0);
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x94;
    return 1;
}
