#include "m2c.h"

M2C_UNK func_0205fbd8();                      /* extern */
M2C_UNK func_0205fc5c();                      /* extern */
M2C_UNK func_02060028();                      /* extern */
M2C_UNK func_02060718();                      /* extern */
M2C_UNK func_02088778();                      /* extern */
M2C_UNK func_02088908(); /* extern */
extern M2C_UNK data_020a9564;
extern M2C_UNK func_0205fc3c;

void *func_0205fe30(void *arg0) {
    func_02088908(arg0 + 0x164, 4, 0x10, &func_0205fc3c);
    func_0205fc5c(arg0 + 0x150);
    M2C_FIELD(arg0, M2C_UNK **, 0x10C) = &data_020a9564;
    func_02060718(arg0 + 0x10C);
    func_0205fc5c(arg0 + 0xF8);
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a9564;
    func_02060718(arg0 + 0xE8);
    func_0205fc5c(arg0 + 0xD4);
    M2C_FIELD(arg0, M2C_UNK **, 0x64) = &data_020a9564;
    func_02060718(arg0 + 0x64);
    func_0205fbd8(arg0 + 0x50);
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_020a9564;
    func_02060718(arg0 + 0x40);
    func_0205fbd8(arg0 + 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020a9564;
    func_02060718(arg0 + 0x1C);
    func_0205fbd8(arg0 + 8);
    func_02060028(arg0);
    func_02088778(arg0);
    return arg0;
}
