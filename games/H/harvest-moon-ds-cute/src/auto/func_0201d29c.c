#include "m2c.h"

M2C_UNK func_02006d90(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0201bad4(s32);                         /* extern */
M2C_UNK func_0201d490(void *);                      /* extern */
extern M2C_UNK data_02169c80;
extern M2C_UNK data_0216c51c;
extern M2C_UNK data_0216c55c;
extern M2C_UNK data_0216c57c;
extern M2C_UNK data_0216c5a0;
extern M2C_UNK data_0216c5f0;

void *func_0201d29c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c5f0;
    M2C_FIELD(arg0, s32 *, 4)      = 5;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c55c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_02006d90(arg0 + 0x10, 0x20, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_02169c80;
    func_0201d490(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0216c57c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0216c5a0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0216c51c;
    func_0201bad4(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
