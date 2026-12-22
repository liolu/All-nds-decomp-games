/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026018(); /* extern */
M2C_UNK func_020b9ca8();                      /* extern */
extern M2C_UNK data_020e2788;
extern M2C_UNK func_0203789c;

void *func_020378bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7E0) = &data_020e2788;
    func_020b9ca8(arg0 + 0x7E0);
    M2C_FIELD(arg0, M2C_UNK **, 0x700) = &data_020e2788;
    func_020b9ca8(arg0 + 0x700);
    func_02026018(arg0 + 0x460, 3, 0xE0, &func_0203789c);
    func_02026018(arg0, 5, 0xE0, &func_0203789c);
    return arg0;
}
