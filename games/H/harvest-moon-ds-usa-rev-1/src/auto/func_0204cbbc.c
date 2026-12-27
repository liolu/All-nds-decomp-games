#include "m2c.h"

M2C_UNK func_02018114(void *);                      /* extern */
M2C_UNK func_02018140(void *);                      /* extern */
M2C_UNK func_02018230(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_02025050(void *);                      /* extern */
M2C_UNK func_0202508c(void *, M2C_UNK, u16, M2C_UNK, s32); /* extern */
M2C_UNK func_020254d8(void *, M2C_UNK, M2C_UNK, u16, s32); /* extern */
M2C_UNK func_0205214c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_02181ee8;
extern M2C_UNK data_02181f04;
extern M2C_UNK data_0218c950;

void *func_0204cbbc(void *arg0, M2C_UNK arg1) {
    void *temp_r4;

    func_0205214c(arg0, arg1, 0x38, 5, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218c950;
    func_02025050(arg0 + 0x1E38);
    func_02018140(arg0 + 0x1E44);
    func_02025050(arg0 + 0x1E74);
    temp_r4 = arg0 + 0x1E80;
    func_02018114(temp_r4);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E80)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E80)  = &data_02181ee8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02181f04;
    func_020254d8(arg0 + 0x1E38, 0x17, 8, (u16) (M2C_FIELD(arg0, u16 *, 0x1E00) + M2C_FIELD(arg0, u16 *, 0x1E02)), 4);
    func_02018230(arg0 + 0x1E44, arg0 + 0x1E38, 1);
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E4C) = 0x5000;
    func_0202508c(arg0 + 0x1E74, 2, (u16) (M2C_FIELD(arg0, u16 *, 0x1E40) + M2C_FIELD(arg0, u16 *, 0x1E42)), 6, 0);
    func_02018230(arg0 + 0x1E80, arg0 + 0x1E74, 0);
    M2C_FIELD(arg0, s32 *, 0x1E84) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1E88) = 0x9C00;
    M2C_FIELD(arg0, s16 *, 0x1EB4) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x1EB6) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x1EB8) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1EBA) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x1EC0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC4)  = 0;
    return arg0;
}
