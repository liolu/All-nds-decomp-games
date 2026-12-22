#include "m2c.h"

s16 func_0205bfbc();                             /* extern */
s16 func_0205c420();                                /* extern */
extern M2C_UNK data_020a93a4;

void func_0205c380(void) {
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC) = func_0205bfbc(M2C_FIELD(&data_020a93a4, s32 *, 4));
    if (((s32) M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC) > 0) &&
        (M2C_FIELD(&data_020a93a4, s32 *, 4) == 5) && (M2C_FIELD(&data_020a93a4, s16 *, 2) != 0)) {
        M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC) = func_0205c420();
    }
    if ((s32) M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC) > 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC) = func_0205bfbc(9);
    M2C_FIELD(&data_020a93a4, s32 *, 4)                               = 9;
}
