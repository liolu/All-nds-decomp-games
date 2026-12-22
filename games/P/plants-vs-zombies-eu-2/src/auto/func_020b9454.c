/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b1bec();                            /* extern */
M2C_UNK func_020b8c3c();    /* extern */
extern M2C_UNK data_020f48a0;

void *func_020b9454(void *arg0, s32 arg1) {
    func_020b1bec();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f48a0;
    func_020b8c3c(arg0 + 0x64, 0, 1);
    func_020b8c3c(arg0 + 0x74, 0, 1);
    func_020b8c3c(arg0 + 0x84, 0, 1);
    func_020b8c3c(arg0 + 0x94, 0, 1);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return arg0;
}
