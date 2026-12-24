#include "m2c.h"

M2C_UNK func_0205f788(M2C_UNK *);                   /* extern */
M2C_UNK func_0205fbcc();                            /* extern */
M2C_UNK func_02085a9c(s32, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_020c3f44;
extern M2C_UNK func_0205d884;
extern M2C_UNK func_0205dc84;

void func_0205f8d4(void *arg0) {
    func_0205fbcc();
    func_02085a9c(M2C_FIELD(arg0, s32 *, 0), 0x4C, 8, &func_0205dc84, &func_0205d884);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    func_0205f788(&data_020c3f44);
}
