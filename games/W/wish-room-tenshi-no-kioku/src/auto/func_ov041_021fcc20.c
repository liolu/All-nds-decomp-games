#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov041_021ff01c;
extern M2C_UNK data_ov041_021ff064;
extern M2C_UNK data_ov041_021ff0a0;
extern M2C_UNK data_ov041_021ff0b4;

void *func_ov041_021fcc20(void *arg0, u32 arg1) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_021ff01c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov041_021ff064;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov041_021ff0a0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_021ff0b4;
    func_020891fc(arg0 + 0x2B8);
    switch (arg1) {
        default:
        /* fallthrough */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x416) = 0;
            break;
        case 1:
        case 2:
        case 3:
            M2C_FIELD(arg0, s16 *, 0x416) = (s16) arg1;
            break;
    }
    return arg0;
}
