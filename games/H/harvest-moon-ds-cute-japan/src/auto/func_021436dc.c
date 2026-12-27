/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                         /* extern */
M2C_UNK func_020c8c98();                      /* extern */
M2C_UNK func_020ca698();                     /* extern */
M2C_UNK func_020ca754();                     /* extern */
M2C_UNK func_02137bbc();                   /* extern */
M2C_UNK func_0213b078();                            /* extern */
M2C_UNK func_0213eed8();                      /* extern */
extern M2C_UNK data_021899dc;
extern M2C_UNK data_021981fc;
extern M2C_UNK data_02198218;
extern M2C_UNK data_0219824c;
extern M2C_UNK data_022eb024;

void *func_021436dc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021981fc;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02198218;
    func_020ca754(0);
    func_020ca698(1);
    func_02137bbc(&data_022eb024);
    func_0213b078();
    M2C_FIELD(arg0, M2C_UNK **, 0x3AC) = &data_0219824c;
    func_020c8c8c(M2C_FIELD(arg0, s32 *, 0x3B0));
    M2C_FIELD(arg0, s32 *, 0x3B0)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3A0) = &data_0219824c;
    func_020c8c8c(M2C_FIELD(arg0, s32 *, 0x3A4));
    M2C_FIELD(arg0, s32 *, 0x3A4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x394) = &data_0219824c;
    func_020c8c8c(M2C_FIELD(arg0, s32 *, 0x398));
    M2C_FIELD(arg0, s32 *, 0x398) = 0;
    func_0213eed8(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021899dc;
    func_020c8c98(arg0);
    return arg0;
}
