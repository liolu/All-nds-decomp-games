/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_02038c40();                      /* extern */
extern M2C_UNK data_02072920;
extern M2C_UNK data_02072980;

void *func_02052d50(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02072920;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_02072980;
    func_020213d0(arg0 + 0x98);
    func_020213d0(arg0 + 0x9C);
    func_02038c40(arg0);
    func_02020c9c(arg0);
    return arg0;
}
