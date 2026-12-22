#include "m2c.h"

s8 func_0202846c(); /* extern */
M2C_UNK func_02030b9c();                      /* extern */
extern M2C_UNK data_02090bcc;
extern M2C_UNK data_020a8598;
extern M2C_UNK func_02032d2c;

void func_02033274(void) {
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x698) = 1;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x6A4) = 3;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x69C) = 1;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x6A0) = 0x1EB;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x6B4) = 0x50;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x6B8) = 0x16;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s16 *, 0x6CC) = 0x2A2;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x6D0) = 0x10;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x6A8) =
        func_0202846c(&data_02090bcc, 0x401807, M2C_FIELD(&data_020a8598, void **, 4) + 0x6C4, &func_02032d2c, 0, 0);
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 8;
    func_02030b9c(M2C_FIELD(&data_020a8598, void **, 4) + 0x694);
}
