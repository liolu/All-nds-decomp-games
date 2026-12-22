/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d68b0();                      /* extern */
M2C_UNK func_020de1d4();                      /* extern */
extern M2C_UNK data_02115990;
extern M2C_UNK data_02115a98;

void *func_020acfdc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115990;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115a98;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_020d68b0(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x64C) = 0;
    func_020de1d4(arg0 + 0x650);
    M2C_FIELD(arg0, s16 *, 0x660) = -1;
    M2C_FIELD(arg0, s16 *, 0x662) = -1;
    M2C_FIELD(arg0, s32 *, 0x664) = 0;
    M2C_FIELD(arg0, s32 *, 0x668) = 0;
    M2C_FIELD(arg0, s32 *, 0x66C) = 0;
    M2C_FIELD(arg0, s32 *, 0x670) = 0;
    M2C_FIELD(arg0, s32 *, 0x674) = 0;
    M2C_FIELD(arg0, s32 *, 0x674) = (s32) (M2C_FIELD(arg0, s32 *, 0x674) | 1);
    return arg0;
}
