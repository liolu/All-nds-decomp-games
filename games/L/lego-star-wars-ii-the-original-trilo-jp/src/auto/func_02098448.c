/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052698();                      /* extern */
M2C_UNK func_02064734();                      /* extern */
M2C_UNK func_0206ca88(); /* extern */
M2C_UNK func_02088104();                      /* extern */
extern M2C_UNK data_020feb70;
extern M2C_UNK data_020ffeb8;

void *func_02098448(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020feb70;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffeb8;
    func_02088104(arg0 + 0x2C);
    func_02052698(arg0 + 0x2AA4);
    func_0206ca88(arg0 + 0x2AAC, 1, 4, 2, 3);
    func_02064734(arg0 + 0x2AD8);
    M2C_FIELD(arg0, s32 *, 0x2B24) = 0x80000000;
    return arg0;
}
