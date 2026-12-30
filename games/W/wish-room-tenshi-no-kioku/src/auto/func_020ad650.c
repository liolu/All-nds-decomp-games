#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020891fc();                         /* extern */
M2C_UNK func_020a6498();                            /* extern */
extern M2C_UNK data_020e2528;
extern M2C_UNK data_020e2568;
extern M2C_UNK data_020e25a8;
extern M2C_UNK data_020e25e8;
extern M2C_UNK data_020e2668;
extern M2C_UNK data_020fc4a4;

void *func_020ad650(void *arg0, s32 arg1) {
    func_020a6498();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc4a4;
    func_020891fc(arg0 + 8);
    func_01ff9878(arg0 + 0x164);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = &data_020e25e8;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020e25a8;
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = &data_020e2668;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020e2528;
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x274)      = 0xB5;
            M2C_FIELD(arg0, s16 *, 0x276)      = 4;
            M2C_FIELD(arg0, s16 *, 0x278)      = 2;
            M2C_FIELD(arg0, M2C_UNK **, 0x29C) = &data_020e2668;
            M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020e2568;
            break;
    }
    return arg0;
}
