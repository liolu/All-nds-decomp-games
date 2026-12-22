/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02033a7c();           /* extern */
M2C_UNK func_020343d4();                      /* extern */
extern M2C_UNK data_0206ff00;
extern M2C_UNK data_0206ffa0;
extern M2C_UNK data_0206ffb8;
extern M2C_UNK data_0206ffd0;
extern M2C_UNK data_0206fff8;
extern M2C_UNK data_02070004;
extern M2C_UNK data_02070008;

void *func_0203e648(void *arg0, s32 arg1, s32 arg2) {
    func_02033a7c(arg0, &data_02070008);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0206ff00;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0206ffa0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0206ffb8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0206ffd0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0206fff8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02070004;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x70)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x74)      = 0;
    M2C_FIELD(arg0, s32 *, 0x78)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x7C)      = 0;
    func_020343d4(arg0);
    return arg0;
}
