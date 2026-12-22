/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d68b0();                      /* extern */
extern M2C_UNK data_021114f4;
extern s32 data_02112b68;
extern M2C_UNK data_02112b74;

void *func_020884e4(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112b74;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x10)   = 5;
    func_020d68b0(arg0 + 0x14);
    func_020d68b0(arg0 + 0x650);
    func_020d68b0(arg0 + 0xC8C);
    func_020d68b0(arg0 + 0x12C8);
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) data_02112b68;
    temp_r1                     = M2C_FIELD(arg0, s16 *, 0xE);
    if ((s32) M2C_FIELD(arg0, s16 *, 0xC) > (s32) temp_r1) {
        M2C_FIELD(arg0, s16 *, 0xC) = temp_r1;
    }
    return arg0;
}
