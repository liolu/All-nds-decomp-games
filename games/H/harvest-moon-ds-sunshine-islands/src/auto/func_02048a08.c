#include "m2c.h"

M2C_UNK func_0201524c(); /* extern */
M2C_UNK func_0201530c(); /* extern */
M2C_UNK func_020153cc(); /* extern */
M2C_UNK func_0201548c(); /* extern */
M2C_UNK func_020180b4(); /* extern */
M2C_UNK func_02029180();                      /* extern */
extern M2C_UNK data_020bdff4;
extern M2C_UNK data_02151b20;
extern M2C_UNK data_02152b20;
extern M2C_UNK data_02153b20;
extern M2C_UNK data_02154b20;

void *func_02048a08(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdff4;
    func_020180b4(3, &data_02151b20, 0, 0x4000);
    if (M2C_FIELD(arg0, u8 *, 4) & 1) {
        func_0201524c(&data_02151b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 4) & 2) {
        func_0201530c(&data_02152b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 4) & 4) {
        func_020153cc(&data_02153b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 4) & 8) {
        func_0201548c(&data_02154b20, 0, 0x600);
    }
    func_02029180(arg0);
    return arg0;
}
