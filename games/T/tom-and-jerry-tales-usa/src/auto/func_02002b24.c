#include "m2c.h"

extern M2C_UNK data_0206e9c8;
extern void *data_0206e9f4;

void func_02002b24(void) {
    M2C_FIELD(M2C_FIELD(&data_0206e9c8, void **, 0x10), s32 *, 0x80) = (s32) M2C_FIELD(data_0206e9f4, s32 *, 0xA0);
    M2C_FIELD(M2C_FIELD(&data_0206e9c8, void **, 0x10), s32 *, 0x74) =
        (s32) M2C_FIELD(M2C_FIELD(&data_0206e9c8, void **, 0x10), s32 *, 0x80);
}
