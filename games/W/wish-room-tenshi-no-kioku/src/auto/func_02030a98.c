#include "m2c.h"

s32 func_02004ed8();                         /* extern */
M2C_UNK func_02088f08();                      /* extern */
M2C_UNK func_0209b1e8();                      /* extern */
M2C_UNK func_020b4908();                      /* extern */
M2C_UNK func_020b4d50();                      /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020edf54;
extern M2C_UNK data_020edf84;
extern s32 data_020fdbd0;

void *func_02030a98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020edf54;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020edf84;
    func_020b4908(arg0 + 0xD4);
    func_020b4d50(arg0 + 0xE8);
    func_0209b1e8(arg0 + 0x110);
    func_02088f08(arg0 + 0x448);
    if (data_020fdbd0 == 0) {
        data_020fdbd0 = func_02004ed8(0x8000);
    }
    return arg0;
}
