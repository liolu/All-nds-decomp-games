#include "m2c.h"

extern M2C_UNK data_0210f218;
extern M2C_UNK data_0210f220;
extern M2C_UNK data_0210f23c;
extern M2C_UNK data_0210f240;
extern M2C_UNK data_0210f248;
extern M2C_UNK data_0210f24c;
extern M2C_UNK data_0210f250;
extern M2C_UNK data_0210f258;
extern M2C_UNK data_0210f260;

void func_02027e48(s32 arg0) {
    if (arg0 & 1) {
        M2C_FIELD(&data_0210f258, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f258, s16 *, 2) = 0;
        M2C_FIELD(&data_0210f218, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f218, s16 *, 2) = 0;
        M2C_FIELD(&data_0210f250, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f250, s16 *, 2) = 0;
        M2C_FIELD(&data_0210f24c, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f24c, s16 *, 2) = 0;
    }
    if (arg0 & 2) {
        M2C_FIELD(&data_0210f248, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f248, s16 *, 2) = 0;
        M2C_FIELD(&data_0210f220, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f220, s16 *, 2) = 0;
        M2C_FIELD(&data_0210f240, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f240, s16 *, 2) = 0;
        M2C_FIELD(&data_0210f23c, s16 *, 0) = 0;
        M2C_FIELD(&data_0210f23c, s16 *, 2) = 0;
    }
    M2C_FIELD(&data_0210f260, s16 *, 0) = 0;
    M2C_FIELD(&data_0210f260, s16 *, 2) = 0;
}
