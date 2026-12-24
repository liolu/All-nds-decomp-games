/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020bcc30[];
extern u8 data_020bcc50[];
extern u8 data_020bcc70[];
extern u8 data_020bcc90[];
extern u8 data_020bccb0[];
extern u8 data_020bccd0[];
extern u8 data_020bccf0[];
extern u8 data_020bcd10[];
extern u8 data_020bcd30[];
extern u8 data_020bcd50[];
extern u8 data_020bcd70[];
extern u8 data_020bcd90[];
extern u8 data_020bcdb0[];
extern u8 data_020bcdd0[];

const u32 data_0208418c[4] = {0x0000006A, 0x0000006A, 0x0000006B, 0x0000006C};
const u32 data_0208419c[7] = {
    0x00000003, (u32) &data_020bcd90, (u32) &data_020bcdb0, (u32) &data_020bcdd0, 0x00000000, 0x00000000, 0x00000001};
const u32 data_020841b8[30] = {
    0x00000000,           0x00000000, (u32) &data_020bcd10, (u32) &data_020bcd70, (u32) &data_020bcd50,
    (u32) &data_020bcd30, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020bcc30, (u32) &data_020bcc70, (u32) &data_020bcc90,
    (u32) &data_020bccf0, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020bccb0, (u32) &data_020bccd0, 0x00000000,
    (u32) &data_020bcc50, 0x00000000, 0x00000000,           0x00000000,           0x00000000};
