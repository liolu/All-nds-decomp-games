#include "m2c.h"

M2C_UNK func_02028b60();                      /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0203b788();                      /* extern */
M2C_UNK func_0203b890();                            /* extern */
M2C_UNK func_02064124();                      /* extern */
extern M2C_UNK data_020bc37c;
extern M2C_UNK data_020bda40;

void *func_0203b334(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bda40;
    func_0203b890();
    func_0203b788(arg0);
    func_02064124(arg0 + 0xA8);
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020bc37c;
    func_02028b60(arg0 + 0x54);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020bc37c;
    func_02028b60(arg0 + 4);
    func_02029180(arg0);
    return arg0;
}
