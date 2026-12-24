#include "m2c.h"

s32 func_02004ef0();                         /* extern */
M2C_UNK func_02088ab8();                      /* extern */
M2C_UNK func_0209b1e0();                      /* extern */
M2C_UNK func_020b45dc();                      /* extern */
M2C_UNK func_020b4a24();                      /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020ede94;
extern M2C_UNK data_020edec4;
extern s32 data_020fd6c0;

void *func_02030994(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ede94;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020edec4;
    func_020b45dc(arg0 + 0xD4);
    func_020b4a24(arg0 + 0xE8);
    func_0209b1e0(arg0 + 0x110);
    func_02088ab8(arg0 + 0x448);
    if (data_020fd6c0 == 0) {
        data_020fd6c0 = func_02004ef0(0x8000);
    }
    return arg0;
}
