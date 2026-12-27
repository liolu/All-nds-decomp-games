/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02188090[];
extern u8 data_02188094[];
extern u8 data_0218809c[];
extern u8 data_021880a8[];
extern u8 data_021880b4[];
extern u8 data_021880c0[];
extern u8 data_021880cc[];
extern u8 data_021880d8[];
extern u8 data_021880e4[];
extern u8 data_021880f4[];
extern u8 data_02188104[];
extern u8 data_02188114[];
extern u8 data_02188128[];
extern u8 data_0218813c[];
extern u8 data_02188150[];
extern u8 data_021881a8[];
extern u8 data_021881b0[];
extern u8 data_021881b8[];
extern u8 data_021881c4[];
extern u8 data_021881d0[];
extern u8 data_021881dc[];
extern u8 data_021881e8[];
extern u8 data_021881f8[];
extern u8 data_02188208[];
extern u8 data_02188218[];
extern u8 data_02188228[];
extern u8 data_0218823c[];
extern u8 data_02188250[];
extern u8 data_02188268[];
extern u8 data_02188280[];
extern u8 data_0218829c[];
extern u8 data_021882fc[];
extern u8 data_02188304[];
extern u8 data_0218830c[];
extern u8 data_02188318[];
extern u8 data_02188324[];
extern u8 data_02188330[];
extern u8 data_02188340[];
extern u8 data_02188350[];
extern u8 data_02188360[];
extern u8 data_02188374[];
extern u8 data_02188388[];
extern u8 data_0218839c[];
extern u8 data_021883b0[];
extern u8 data_021883c4[];
extern u8 data_021883d8[];
extern u8 data_021883ec[];
extern u8 data_02188400[];
extern u8 data_02188418[];

const u32 data_02159900[1]   = {0};
const u32 data_02159904[96]  = {(u32) &data_02188090, 0x00000159, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021880c0, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000190, 0xFFFFFFFF,
                                (u32) &data_021880f4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000190, 0xFFFFFFFF,
                                (u32) &data_021880cc, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_0218809c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_02188114, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000015E, 0xFFFFFFFF,
                                (u32) &data_021880b4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_021880e4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x000000FA, 0xFFFFFFFF,
                                (u32) &data_02188094, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000015E, 0xFFFFFFFF,
                                (u32) &data_02188104, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_021880d8, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x0000002F,
                                (u32) &data_021880a8, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000030,
                                (u32) &data_02188128, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000031,
                                (u32) &data_0218813c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000032,
                                (u32) &data_02188150, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000033,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
const u32 data_02159a84[102] = {(u32) &data_021881dc, 0x00000003, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021881b8, 0x00000004, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021881c4, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_02188218, 0x00000002, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_02188208, 0x00000005, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021881e8, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000079,
                                (u32) &data_021881b0, 0x0000000C, 0x00000000, 0x00000000, 0x00000320, 0x00000007,
                                (u32) &data_021881d0, 0x00000007, 0x00000000, 0x00000000, 0x000007D0, 0x00000008,
                                (u32) &data_021881f8, 0x00000006, 0x00000000, 0x00000000, 0x00000708, 0x00000009,
                                (u32) &data_021881a8, 0x0000000A, 0x00000000, 0x00000000, 0x000001F4, 0x00000006,
                                (u32) &data_0218829c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001B,
                                (u32) &data_02188268, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001C,
                                (u32) &data_02188280, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001D,
                                (u32) &data_02188250, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001E,
                                (u32) &data_02188228, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001F,
                                (u32) &data_0218823c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000020,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
const u32 data_02159c1c[114] = {(u32) &data_021882fc, 0x0000018D, 0x00000000, 0x00000001, 0x00000032, 0x00000078,
                                (u32) &data_02188304, 0x0000018E, 0x00000000, 0x00000001, 0x000000C8, 0x00000078,
                                (u32) &data_02188324, 0x0000018F, 0x00000000, 0x00000001, 0x000186A0, 0x00000078,
                                (u32) &data_02188350, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000021,
                                (u32) &data_0218839c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000022,
                                (u32) &data_021883b0, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000023,
                                (u32) &data_02188360, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000024,
                                (u32) &data_02188374, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000025,
                                (u32) &data_02188388, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000026,
                                (u32) &data_02188340, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000027,
                                (u32) &data_021883c4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000028,
                                (u32) &data_02188400, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000029,
                                (u32) &data_021883d8, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002A,
                                (u32) &data_021883ec, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002B,
                                (u32) &data_02188418, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002C,
                                (u32) &data_02188330, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002D,
                                (u32) &data_0218830c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002E,
                                (u32) &data_02188318, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
