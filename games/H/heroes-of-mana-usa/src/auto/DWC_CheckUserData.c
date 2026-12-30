#include "m2c.h"

s32 MATH_CalcCRC32(u32 *, void *, s32);
s32 MATHi_CRC32InitTableRev(u32 *, s32);

s32 DWC_CheckUserData(void *userData) {
    u32 table[0x100];
    s32 crc;

    MATHi_CRC32InitTableRev(table, 0xEDB88320);
    crc = MATH_CalcCRC32(table, userData, 0x3C);
    if (crc == M2C_FIELD(userData, s32 *, 0x3C)) {
        return 1;
    }
    return 0;
}
