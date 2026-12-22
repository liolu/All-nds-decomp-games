/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_02126a48;

void *func_02032a10(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126a48;
    func_02059e0c(M2C_FIELD(arg0, void **, 0x18));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
