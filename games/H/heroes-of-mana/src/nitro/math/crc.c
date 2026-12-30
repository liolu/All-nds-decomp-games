#include "m2c.h"

s32 MATHi_CRC8Update(s32, u8 *, s32, s32);
s32 MATHi_CRC16UpdateRev(s32, u16 *, s32, s32);
s32 MATHi_CRC32UpdateRev(s32, s32 *, s32, s32);

u8 MATH_CalcCRC8(s32 table, s32 data, s32 dataLength) {
    u8 crc;

    crc = 0;
    MATHi_CRC8Update(table, &crc, data, dataLength);
    return crc;
}

u16 MATH_CalcCRC16(s32 table, s32 data, s32 dataLength) {
    u16 crc;

    crc = 0;
    MATHi_CRC16UpdateRev(table, &crc, data, dataLength);
    return crc;
}

s32 MATH_CalcCRC32(s32 table, s32 data, s32 dataLength) {
    s32 crc;

    crc = -1;
    MATHi_CRC32UpdateRev(table, &crc, data, dataLength);
    return ~crc;
}
