/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
extern M2C_UNK data_02071d00;
extern M2C_UNK data_02071d5c;

void *func_0204cedc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02071d00;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02071d5c;
    func_020213d0(arg0 + 0x34);
    func_02020c9c(arg0);
    return arg0;
}
