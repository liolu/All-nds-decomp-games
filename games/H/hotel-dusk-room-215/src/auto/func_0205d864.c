#include "m2c.h"

M2C_UNK func_0205e554();                      /* extern */
M2C_UNK func_02088dac();                      /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea5b0;
extern M2C_UNK data_020f4b78;
extern M2C_UNK data_020f4ba8;

void *func_0205d864(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea5b0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4b78;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f4ba8;
    func_0205e554(arg0 + 0x24);
    func_02088dac(arg0 + 0x1DC);
    return arg0;
}
