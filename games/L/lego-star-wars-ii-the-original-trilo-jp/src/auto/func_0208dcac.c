/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052698();                      /* extern */
M2C_UNK func_020530a0(); /* extern */
M2C_UNK func_020530fc();          /* extern */
M2C_UNK func_02064734();                      /* extern */
M2C_UNK func_0206c688();             /* extern */
M2C_UNK func_0206ca88(); /* extern */
M2C_UNK func_0206cc84();                      /* extern */
M2C_UNK func_0206cdb4();             /* extern */
M2C_UNK func_020e48fc(); /* extern */
extern M2C_UNK data_020feb70;
extern M2C_UNK data_020ff9d4;
extern M2C_UNK data_020ff9f8;
extern M2C_UNK data_02102050;
extern M2C_UNK func_02063c78;
extern M2C_UNK func_0206a4e4;

void *func_0208dcac(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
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
    func_0206c688(arg0 + 0x28, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020ff9d4;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_020ff9f8;
    func_02052698(arg0 + 0x34);
    func_02064734(arg0 + 0x3C);
    func_0206ca88(arg0 + 0x6C, 1, 3, 2, 1);
    func_020e48fc(arg0 + 0x98, 6, 0xC, &func_02063c78, &func_0206a4e4);
    M2C_FIELD(arg0, s8 *, 0xE0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE1)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE3)  = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 5;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0x39;
    func_020530a0(&data_02102050, 0, 0);
    func_020530fc(&data_02102050, 0x1000);
    func_0206cc84(arg0 + 0x6C);
    func_0206cdb4(arg0 + 0x6C, 1);
    return arg0;
}
