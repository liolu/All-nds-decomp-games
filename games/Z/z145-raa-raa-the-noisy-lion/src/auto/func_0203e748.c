/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02033b60();           /* extern */
M2C_UNK func_020344b8();                      /* extern */
extern M2C_UNK data_020733b0;
extern M2C_UNK data_02073450;
extern M2C_UNK data_02073468;
extern M2C_UNK data_02073480;
extern M2C_UNK data_020734a8;
extern M2C_UNK data_020734b4;
extern M2C_UNK data_020734b8;

void *func_0203e748(void *arg0, s32 arg1, s32 arg2) {
    func_02033b60(arg0, &data_020734b8);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020733b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02073450;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02073468;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02073480;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020734a8;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_020734b4;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x70)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x74)      = 0;
    M2C_FIELD(arg0, s32 *, 0x78)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x7C)      = 0;
    func_020344b8(arg0);
    return arg0;
}
