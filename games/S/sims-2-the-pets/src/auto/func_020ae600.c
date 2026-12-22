/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_020d68b0();                      /* extern */
M2C_UNK func_020d78e4();        /* extern */
M2C_UNK func_020d7998();    /* extern */
M2C_UNK func_020de1d4();                      /* extern */
extern M2C_UNK data_02115990;
extern M2C_UNK data_02115b60;

void *func_020ae600(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115990;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115b60;
    func_020d68b0(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x654) = -1;
    func_020de1d4(arg0 + 0x658);
    func_020de1d4(arg0 + 0x668);
    var_r2 = 0;
    do {
        temp_r0 = arg0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
    } while (var_r2 < 5);
    func_020d78e4(arg0 + 0x18, 0, 8);
    func_020d7998(arg0 + 0x18, 0x80000, 0x10000);
    M2C_FIELD(arg0, s32 *, 0x658) = 0;
    M2C_FIELD(arg0, s32 *, 0x65C) = 0;
    M2C_FIELD(arg0, s32 *, 0x660) = 0x41000;
    M2C_FIELD(arg0, s32 *, 0x664) = 0xB000;
    return arg0;
}
