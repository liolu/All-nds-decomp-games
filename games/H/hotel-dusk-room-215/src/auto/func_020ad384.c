#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02088dac();                         /* extern */
M2C_UNK func_020a6490();                            /* extern */
extern M2C_UNK data_020e234c;
extern M2C_UNK data_020e238c;
extern M2C_UNK data_020e23cc;
extern M2C_UNK data_020e240c;
extern M2C_UNK data_020e248c;
extern M2C_UNK data_020fbcb0;

void *func_020ad384(void *arg0, s32 arg1) {
    func_020a6490();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbcb0;
    func_02088dac(arg0 + 8);
    func_01ff9878(arg0 + 0x164);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = &data_020e240c;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020e23cc;
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = &data_020e248c;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020e234c;
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = &data_020e248c;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020e238c;
            break;
    }
    return arg0;
}
