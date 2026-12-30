#include "m2c.h"

void func_02024f0c();
s32 func_020891fc();
void func_01ff9878();
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020eaf20;
extern M2C_UNK data_020eaf54;
extern M2C_UNK data_020eaf68;
extern M2C_UNK data_020fc444;

void *func_02012de8(s32 arg0) {
    s8 *obj0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    func_02024f0c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020eaf20;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_020eaf54;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_020eaf68;
    obj0                               = (s8 *) arg0 + 0x2EC;
    M2C_FIELD(obj0, M2C_UNK **, 0)     = &data_020fc444;
    M2C_FIELD(obj0, s16 *, 4)          = 0;
    func_020891fc(arg0 + 0x328);
    func_01ff9878(arg0 + 0x484);
    return arg0;
}
