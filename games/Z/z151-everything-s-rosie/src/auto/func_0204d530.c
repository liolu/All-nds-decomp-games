/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_02021988();                      /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_0204ab88();                      /* extern */
M2C_UNK func_0204abe0();                      /* extern */
extern M2C_UNK data_020720a8;
extern M2C_UNK data_02072148;
extern M2C_UNK data_02072160;
extern M2C_UNK data_02072178;
extern M2C_UNK data_020721a0;
extern M2C_UNK data_020721ac;

void *func_0204d530(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020720a8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02072148;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02072160;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02072178;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020721a0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_020721ac;
    func_020213d0(arg0 + 0x100);
    func_02021988(arg0 + 0xE8);
    func_0204abe0(arg0 + 0xD0);
    func_0204ab88(arg0 + 0xC4);
    func_0201cfe4(arg0 + 0xB8);
    func_0201cfe4(arg0 + 0xAC);
    func_0201cfe4(arg0 + 0xA0);
    func_0201cfe4(arg0 + 0x94);
    func_0201cfe4(arg0 + 0x88);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
