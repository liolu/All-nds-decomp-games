/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e0300[];
extern u8 data_020e0304[];
extern u8 data_020e030c[];
extern u8 data_020e0314[];
extern u8 data_020e0324[];
extern u8 data_020e032c[];
extern u8 data_020e0354[];
extern u8 data_020e0364[];
extern u8 data_020e0370[];
extern u8 data_020e0388[];
extern u8 data_020e0394[];
extern u8 data_020e03a0[];
extern u8 data_020e03ac[];
extern u8 data_020e03b8[];
extern u8 data_020e03c4[];
extern u8 data_020e03d0[];
extern u8 data_020e03dc[];
extern u8 data_020e03f4[];
extern u8 data_020e0400[];
extern u8 data_020e040c[];
extern u8 data_020e0418[];
extern u8 data_020e0424[];
extern u8 data_020e0430[];
extern u8 data_020e043c[];
extern u8 data_020e0448[];
extern u8 data_020e0458[];
extern u8 data_020e0468[];
extern u8 data_020e0478[];
extern u8 data_020e0488[];
extern u8 data_020e0498[];
extern u8 data_020e04a8[];
extern u8 data_020e04b8[];
extern u8 data_020e04c8[];
extern u8 data_020e04d8[];
extern u8 data_020e04e8[];
extern u8 data_020e052c[];
extern u8 data_020ed764[];
extern u8 data_020ed7b4[];
extern u8 data_020ed804[];
extern u8 data_020ed854[];
extern u8 data_020ed8a8[];
extern u8 data_020ed904[];
extern u8 data_020ed960[];
extern u8 data_020ed9c4[];
extern u8 data_020eda2c[];
extern u8 data_020edabc[];
extern u8 data_020edb54[];
extern u8 data_020edbf0[];
extern u8 data_020edc90[];
extern u8 data_020edd30[];
extern u8 data_020eddd4[];
extern u8 data_020ede78[];
extern u8 data_020edf24[];
extern u8 data_020edfd8[];
extern u8 data_020ee090[];
extern u8 data_020ee148[];
extern u8 data_020ee204[];
extern u8 data_020ee2c4[];
extern u8 data_020ee384[];
extern u8 data_020ee450[];
extern u8 data_020ee538[];
extern u8 data_020ee628[];
extern u8 data_020ee724[];
extern u8 data_020ee840[];
extern u8 data_020ee960[];
extern u8 data_020eea94[];
extern u8 data_020eebd4[];
extern u8 data_020eed14[];
extern u8 data_020eee90[];
extern u8 data_020ef04c[];
extern u8 data_020ef220[];
extern u8 data_020ef424[];

u32 data_020e06e0[1]  = {(u32) &data_020e0300};
u32 data_020e06e4[71] = {
    (u32) &data_020ed764, (u32) &data_020e0314, (u32) &data_020ed7b4, (u32) &data_020e0354, (u32) &data_020ef424,
    (u32) &data_020e032c, (u32) &data_020ed804, (u32) &data_020e0430, (u32) &data_020ed960, (u32) &data_020e0370,
    (u32) &data_020eebd4, (u32) &data_020e043c, (u32) &data_020ee450, (u32) &data_020e0448, (u32) &data_020edd30,
    (u32) &data_020e0304, (u32) &data_020ed8a8, (u32) &data_020e03d0, (u32) &data_020ee724, (u32) &data_020e0394,
    (u32) &data_020ede78, (u32) &data_020e030c, (u32) &data_020ed904, (u32) &data_020e0388, (u32) &data_020ed854,
    (u32) &data_020e0400, (u32) &data_020ee204, (u32) &data_020e04c8, (u32) &data_020eea94, (u32) &data_020e04d8,
    (u32) &data_020ee538, (u32) &data_020e0324, (u32) &data_020edb54, (u32) &data_020e040c, (u32) &data_020ee384,
    (u32) &data_020e04e8, (u32) &data_020edf24, (u32) &data_020e0418, (u32) &data_020ee840, (u32) &data_020e03b8,
    (u32) &data_020ee2c4, (u32) &data_020e0424, (u32) &data_020ef04c, (u32) &data_020e04b8, (u32) &data_020ee148,
    (u32) &data_020e03c4, (u32) &data_020edbf0, (u32) &data_020e03f4, (u32) &data_020edfd8, (u32) &data_020e0458,
    (u32) &data_020eda2c, (u32) &data_020e0488, (u32) &data_020edc90, (u32) &data_020e052c, (u32) &data_020ee628,
    (u32) &data_020e0468, (u32) &data_020eddd4, (u32) &data_020e03dc, (u32) &data_020eed14, (u32) &data_020e0498,
    (u32) &data_020edabc, (u32) &data_020e03ac, (u32) &data_020ef220, (u32) &data_020e04a8, (u32) &data_020ee090,
    (u32) &data_020e0364, (u32) &data_020ed9c4, (u32) &data_020e0478, (u32) &data_020ee960, (u32) &data_020e03a0,
    (u32) &data_020eee90};
u32 data_020e0800[153] = {
    0x00FF0000, 0xFF000000, 0x00000100, 0x000100FF, 0x0A00FF00, 0x00FF0000, 0xFF000002, 0x00000400, 0x000600FF, 0x0C00FF00,
    0x00FF0000, 0xFF00000A, 0x00000A00, 0x000A00FF, 0x0A00FF00, 0x00FF0000, 0xFF00000A, 0x00001000, 0x000300FF, 0x0500FF00,
    0x00FF0000, 0xFF000007, 0x00000B00, 0x000800FF, 0x0900FF00, 0x00FF0000, 0xFF00000D, 0x00000E00, 0x000F00FF, 0x0100FF00,
    0x00FF0000, 0xFF000011, 0x00001200, 0x001300FF, 0x1400FF00, 0x00FF0000, 0xFF000017, 0x00001500, 0x001900FF, 0x1600FF00,
    0x00FF0000, 0x0001011B, 0x01010000, 0x01010000, 0x02000001, 0x00000101, 0x00010103, 0x01010400, 0x01050000, 0x06000301,
    0x00030101, 0x03010107, 0x01010800, 0x01090003, 0x0A000301, 0x00020101, 0x02010145, 0x01014600, 0x01470002, 0x48000201,
    0x00020101, 0x02010149, 0x01014A00, 0x014B0002, 0x4C000201, 0x00020101, 0x0201014D, 0x01014E00, 0x014F0002, 0x50000201,
    0x00020101, 0x02010151, 0x01015200, 0x01530002, 0x54000201, 0x00020101, 0x02010155, 0x01015600, 0x01570002, 0x58001201,
    0x00010101, 0x0101010B, 0x01010C00, 0x010D0001, 0x0E000101, 0x00010101, 0x0101010F, 0x01011000, 0x01110001, 0x12000101,
    0x00010101, 0x01010113, 0x01011400, 0x01150001, 0x16000101, 0x00010101, 0x01010117, 0x01011800, 0x01190001, 0x1A000101,
    0x00010101, 0x0101011B, 0x01011C00, 0x011D0001, 0x25000101, 0x00010101, 0x01010126, 0x01012700, 0x01280001, 0x1E000401,
    0x00040101, 0x0401011F, 0x01012000, 0x01210004, 0x22000401, 0x00040101, 0x04010123, 0x01012400, 0x01290006, 0x2A000701,
    0x00080101, 0x08010131, 0x01013200, 0x01330008, 0x34000801, 0x00090101, 0x0901012C, 0x01012D00, 0x012E0009, 0x2B000A01,
    0x000B0101, 0x0C010130, 0x01013700, 0x0138000C, 0x39000C01, 0x000C0101, 0x0C01013A, 0x01013B00, 0x0135000D, 0x36000D01,
    0x000E0101, 0x0F01012F, 0x01013C00, 0x013D000F, 0x3E000F01, 0x000F0101, 0x1001013F, 0x01014000, 0x01410010, 0x42001001,
    0x00100101, 0x11010143, 0x00004400};
