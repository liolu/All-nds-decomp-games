#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_02088f0c();                      /* extern */
M2C_UNK func_0209b238();                      /* extern */
M2C_UNK func_020b490c();                      /* extern */
M2C_UNK func_020b4d5c();                      /* extern */
extern M2C_UNK data_020edf54;
extern M2C_UNK data_020edf84;
extern s32 data_020fdbd0;

void *func_02030b90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020edf54;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020edf84;
    if (data_020fdbd0 != 0) {
        func_02004f18();
        data_020fdbd0 = 0;
    }
    func_02088f0c(arg0 + 0x448);
    func_0209b238(arg0 + 0x110);
    func_020b4d5c(arg0 + 0xE8);
    func_020b490c(arg0 + 0xD4);
    func_02004f18(arg0);
    return arg0;
}
