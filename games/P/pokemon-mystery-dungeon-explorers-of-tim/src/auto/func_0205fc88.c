#include "m2c.h"

M2C_UNK func_0205fc04();                      /* extern */
M2C_UNK func_02060000();                            /* extern */
M2C_UNK func_02061010();                      /* extern */
M2C_UNK func_02061edc();                      /* extern */
M2C_UNK func_02088858(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_020a9554;
extern M2C_UNK data_020a9614;
extern M2C_UNK data_020a9624;
extern M2C_UNK func_0205fc3c;

void *func_0205fc88(void *arg0) {
    func_02060000();
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a9554;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9614;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a9624;
    func_02061010(arg0 + 8);
    func_0205fc04(arg0 + 0x1C);
    func_02061010(arg0 + 0x2C);
    func_0205fc04(arg0 + 0x40);
    func_02061010(arg0 + 0x50);
    func_0205fc04(arg0 + 0x64);
    func_02061edc(arg0 + 0xD4);
    func_0205fc04(arg0 + 0xE8);
    func_02061edc(arg0 + 0xF8);
    func_0205fc04(arg0 + 0x10C);
    func_02061edc(arg0 + 0x150);
    func_02088858(arg0 + 0x164, 4, 0x10, func_0205fc04, &func_0205fc3c);
    return arg0;
}
