#include "m2c.h"

s32 MATH_CalcCRC32(s32 *, void *, s32);
s32 MATHi_CRC32InitTableRev(s32 *, s32);

void DWCi_Acc_ClearDirty(void *userData) {
    s32 table[0x100];

    M2C_FIELD(userData, s32 *, 0x20) &= ~1;
    MATHi_CRC32InitTableRev(table, 0xEDB88320);
    M2C_FIELD(userData, s32 *, 0x3C) = MATH_CalcCRC32(table, userData, 0x3C);
}