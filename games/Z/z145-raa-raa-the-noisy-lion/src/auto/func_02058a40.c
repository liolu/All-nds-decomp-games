/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_02038d44();                      /* extern */
extern M2C_UNK data_02076614;
extern M2C_UNK data_02076674;

void *func_02058a40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076614;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_02076674;
    func_020216a8(arg0 + 0x94);
    func_020216a8(arg0 + 0x98);
    func_02038d44(arg0);
    func_02020f74(arg0);
    return arg0;
}
