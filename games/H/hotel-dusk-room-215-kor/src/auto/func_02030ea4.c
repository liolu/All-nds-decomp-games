#include "m2c.h"

s32 func_02004ec8();                         /* extern */
M2C_UNK func_020897d8();                      /* extern */
M2C_UNK func_0209cc8c();                      /* extern */
M2C_UNK func_020b5d68();                      /* extern */
M2C_UNK func_020b61b0();                      /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020ee5c0;
extern M2C_UNK data_020ee5f0;
extern s32 data_020fdb00;

void *func_02030ea4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ee5c0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ee5f0;
    func_020b5d68(arg0 + 0xD4);
    func_020b61b0(arg0 + 0xE8);
    func_0209cc8c(arg0 + 0x110);
    func_020897d8(arg0 + 0x448);
    if (data_020fdb00 == 0) {
        data_020fdb00 = func_02004ec8(0x8000);
    }
    return arg0;
}
