#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_02088abc();                      /* extern */
M2C_UNK func_0209b230();                      /* extern */
M2C_UNK func_020b45e0();                      /* extern */
M2C_UNK func_020b4a30();                      /* extern */
extern M2C_UNK data_020ede94;
extern M2C_UNK data_020edec4;
extern s32 data_020fd6c0;

void *func_02030a8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ede94;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020edec4;
    if (data_020fd6c0 != 0) {
        func_02004f30();
        data_020fd6c0 = 0;
    }
    func_02088abc(arg0 + 0x448);
    func_0209b230(arg0 + 0x110);
    func_020b4a30(arg0 + 0xE8);
    func_020b45e0(arg0 + 0xD4);
    func_02004f30(arg0);
    return arg0;
}
