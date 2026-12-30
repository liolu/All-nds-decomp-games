#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_0208a2d0();                      /* extern */
M2C_UNK func_0209cd74();                      /* extern */
M2C_UNK func_020b65bc();                      /* extern */
M2C_UNK func_020b6a0c();                      /* extern */
extern M2C_UNK data_020f0428;
extern M2C_UNK data_020f0458;
extern s32 data_02100ba0;

void *func_020315d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f0428;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f0458;
    if (data_02100ba0 != 0) {
        func_02004fc4();
        data_02100ba0 = 0;
    }
    func_0208a2d0(arg0 + 0x448);
    func_0209cd74(arg0 + 0x110);
    func_020b6a0c(arg0 + 0xE8);
    func_020b65bc(arg0 + 0xD4);
    func_02004fc4(arg0);
    return arg0;
}
