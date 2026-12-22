#include "m2c.h"

void *func_0208f284();                       /* extern */
extern M2C_UNK data_020ec640;

void func_0208f1fc(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0208f284(0x10);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4) = 0x06000000;
    }
    M2C_FIELD(&data_020ec640, void **, 0) = temp_r0;
    temp_r0_2                             = func_0208f284(0x10);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, s32 *, 4) = 0x06200000;
    }
    M2C_FIELD(&data_020ec640, void **, 4)                        = temp_r0_2;
    M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 0), s32 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 4), s32 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 0), s32 *, 0) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 0), s32 *, 4);
    M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 4), s32 *, 0) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 4), s32 *, 4);
    M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 0), s32 *, 8) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 0), s32 *, 4);
    M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 4), s32 *, 8) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020ec640, void **, 4), s32 *, 4);
}
