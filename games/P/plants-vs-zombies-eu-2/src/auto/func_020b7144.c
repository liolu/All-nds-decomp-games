/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b9ca8();                         /* extern */
extern M2C_UNK data_020e2788;

void *func_020b7144(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020e2788;
    func_020b9ca8(arg0 + 0x14);
    return arg0;
}
