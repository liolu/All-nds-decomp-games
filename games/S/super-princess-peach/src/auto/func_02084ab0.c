/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02070b50(void *);                      /* extern */
M2C_UNK func_02084b8c();                            /* extern */
extern M2C_UNK data_021499f8;
extern M2C_UNK data_02149a0c;
extern M2C_UNK data_021591d4;
extern M2C_UNK data_021591e8;
extern M2C_UNK data_02159290;
extern M2C_UNK data_02159324;
extern M2C_UNK data_02159e84;
extern M2C_UNK data_02159f18;

void *func_02084ab0(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    func_02084b8c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159f18;
    M2C_FIELD(arg0, s32 *, 0x294)  = 0;
    M2C_FIELD(arg0, s8 *, 0x298)   = 0;
    func_02070b50(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_021591e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A4) = &data_021499f8;
    temp_r1                            = arg0 + 0x2A4;
    M2C_FIELD(temp_r1, s32 *, 4)       = 0;
    M2C_FIELD(temp_r1, s32 *, 8)       = 0;
    M2C_FIELD(temp_r1, s32 *, 0xC)     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A4) = &data_02149a0c;
    M2C_FIELD(temp_r1, s32 *, 0x10)    = 0;
    M2C_FIELD(temp_r1, s32 *, 0x14)    = 0;
    M2C_FIELD(temp_r1, s32 *, 0x18)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A4) = &data_021591d4;
    M2C_FIELD(temp_r1, s8 *, 0x1C)     = 0;
    M2C_FIELD(temp_r1, s32 *, 0x20)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C8) = &data_02159290;
    temp_r0                            = arg0 + 0x2C8;
    M2C_FIELD(temp_r0, s32 *, 4)       = 0;
    M2C_FIELD(temp_r0, s32 *, 8)       = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14)    = 0;
    M2C_FIELD(temp_r0, s16 *, 0xC)     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C8) = &data_02159324;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C8) = &data_02159e84;
    M2C_FIELD(arg0, s32 *, 0x29C)      = 0;
    M2C_FIELD(arg0, s16 *, 0x2A0)      = 0;
    M2C_FIELD(arg0, s16 *, 0x2A2)      = 0;
    M2C_FIELD(arg0, s8 *, 0x2E1)       = 0;
    return arg0;
}
