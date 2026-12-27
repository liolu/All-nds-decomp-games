#include "m2c.h"

M2C_UNK func_0203c28c();                      /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0205ce58();                      /* extern */
M2C_UNK func_0205cf60();                            /* extern */
M2C_UNK func_020a8db0();                      /* extern */
extern M2C_UNK data_020cf880;
extern M2C_UNK data_020d165c;

void *func_0205ca04(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d165c;
    func_0205cf60();
    func_0205ce58(arg0);
    func_020a8db0(arg0 + 0xA8);
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020cf880;
    func_0203c28c(arg0 + 0x54);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020cf880;
    func_0203c28c(arg0 + 4);
    func_0203c898(arg0);
    return arg0;
}
