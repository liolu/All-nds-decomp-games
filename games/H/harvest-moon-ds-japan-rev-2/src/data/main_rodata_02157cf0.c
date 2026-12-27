/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02186490[];
extern u8 data_02186494[];
extern u8 data_0218649c[];
extern u8 data_021864a8[];
extern u8 data_021864b4[];
extern u8 data_021864c0[];
extern u8 data_021864cc[];
extern u8 data_021864d8[];
extern u8 data_021864e4[];
extern u8 data_021864f4[];
extern u8 data_02186504[];
extern u8 data_02186514[];
extern u8 data_02186528[];
extern u8 data_0218653c[];
extern u8 data_02186550[];
extern u8 data_021865a8[];
extern u8 data_021865b0[];
extern u8 data_021865b8[];
extern u8 data_021865c4[];
extern u8 data_021865d0[];
extern u8 data_021865dc[];
extern u8 data_021865e8[];
extern u8 data_021865f8[];
extern u8 data_02186608[];
extern u8 data_02186618[];
extern u8 data_02186628[];
extern u8 data_0218663c[];
extern u8 data_02186650[];
extern u8 data_02186668[];
extern u8 data_02186680[];
extern u8 data_0218669c[];
extern u8 data_021866fc[];
extern u8 data_02186704[];
extern u8 data_0218670c[];
extern u8 data_02186718[];
extern u8 data_02186724[];
extern u8 data_02186730[];
extern u8 data_02186740[];
extern u8 data_02186750[];
extern u8 data_02186760[];
extern u8 data_02186774[];
extern u8 data_02186788[];
extern u8 data_0218679c[];
extern u8 data_021867b0[];
extern u8 data_021867c4[];
extern u8 data_021867d8[];
extern u8 data_021867ec[];
extern u8 data_02186800[];
extern u8 data_02186818[];

const u32 data_02157cf0[1]   = {0};
const u32 data_02157cf4[96]  = {(u32) &data_02186490, 0x00000159, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021864d8, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000190, 0xFFFFFFFF,
                                (u32) &data_021864f4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000190, 0xFFFFFFFF,
                                (u32) &data_021864cc, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_0218649c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_02186514, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000015E, 0xFFFFFFFF,
                                (u32) &data_021864b4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_021864e4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x000000FA, 0xFFFFFFFF,
                                (u32) &data_02186494, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000015E, 0xFFFFFFFF,
                                (u32) &data_02186504, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0xFFFFFFFF,
                                (u32) &data_021864c0, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x0000002F,
                                (u32) &data_021864a8, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000030,
                                (u32) &data_02186528, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000031,
                                (u32) &data_0218653c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000032,
                                (u32) &data_02186550, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x0000012C, 0x00000033,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
const u32 data_02157e74[102] = {(u32) &data_021865d0, 0x00000003, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021865dc, 0x00000004, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021865b8, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_02186618, 0x00000002, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_02186608, 0x00000005, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                (u32) &data_021865e8, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000079,
                                (u32) &data_021865b0, 0x0000000C, 0x00000000, 0x00000000, 0x00000320, 0x00000007,
                                (u32) &data_021865c4, 0x00000007, 0x00000000, 0x00000000, 0x000007D0, 0x00000008,
                                (u32) &data_021865f8, 0x00000006, 0x00000000, 0x00000000, 0x00000708, 0x00000009,
                                (u32) &data_021865a8, 0x0000000A, 0x00000000, 0x00000000, 0x000001F4, 0x00000006,
                                (u32) &data_0218669c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001B,
                                (u32) &data_02186668, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001C,
                                (u32) &data_02186680, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001D,
                                (u32) &data_02186650, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001E,
                                (u32) &data_02186628, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000001F,
                                (u32) &data_0218663c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000020,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
const u32 data_0215800c[114] = {(u32) &data_021866fc, 0x0000018D, 0x00000000, 0x00000001, 0x00000032, 0x00000078,
                                (u32) &data_02186704, 0x0000018E, 0x00000000, 0x00000001, 0x000000C8, 0x00000078,
                                (u32) &data_02186724, 0x0000018F, 0x00000000, 0x00000001, 0x000186A0, 0x00000078,
                                (u32) &data_02186750, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000021,
                                (u32) &data_0218679c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000022,
                                (u32) &data_021867b0, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000023,
                                (u32) &data_02186760, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000024,
                                (u32) &data_02186774, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000025,
                                (u32) &data_02186788, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000026,
                                (u32) &data_02186740, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000027,
                                (u32) &data_021867c4, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000028,
                                (u32) &data_02186800, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000029,
                                (u32) &data_021867d8, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002A,
                                (u32) &data_021867ec, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002B,
                                (u32) &data_02186818, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002C,
                                (u32) &data_02186730, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002D,
                                (u32) &data_0218670c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x0000002E,
                                (u32) &data_02186718, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
