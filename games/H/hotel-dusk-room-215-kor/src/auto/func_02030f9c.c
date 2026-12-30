#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_020897dc();                      /* extern */
M2C_UNK func_0209ccdc();                      /* extern */
M2C_UNK func_020b5d6c();                      /* extern */
M2C_UNK func_020b61bc();                      /* extern */
extern M2C_UNK data_020ee5c0;
extern M2C_UNK data_020ee5f0;
extern s32 data_020fdb00;

void *func_02030f9c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ee5c0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ee5f0;
    if (data_020fdb00 != 0) {
        func_02004f08();
        data_020fdb00 = 0;
    }
    func_020897dc(arg0 + 0x448);
    func_0209ccdc(arg0 + 0x110);
    func_020b61bc(arg0 + 0xE8);
    func_020b5d6c(arg0 + 0xD4);
    func_02004f08(arg0);
    return arg0;
}
