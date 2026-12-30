/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ef2f0[];
extern u8 data_020ef304[];
extern u8 data_020ef318[];
extern u8 data_020ef32c[];
extern u8 data_020ef340[];
extern u8 data_020ef354[];
extern u8 data_020ef368[];
extern u8 data_020ef37c[];
extern u8 data_020ef390[];
extern u8 data_020ef3a4[];
extern u8 data_020ef3b8[];
extern u8 data_020ef3cc[];
extern u8 data_020ef3e0[];
extern u8 data_020ef3f4[];
extern u8 data_020ef408[];
extern u8 data_020ef41c[];
extern u8 data_020ef430[];
extern u8 data_020ef444[];
extern u8 data_020ef458[];
extern u8 data_020ef46c[];
extern u8 data_020ef480[];
extern u8 data_020ef494[];
extern u8 data_020ef4a8[];
extern u8 data_020ef4bc[];
extern u8 data_020ef4d0[];
extern u8 data_020ef4e8[];
extern u8 data_020ef500[];
extern u8 data_020ef518[];
extern u8 data_020ef530[];
extern u8 data_020ef548[];
extern u8 data_020ef560[];
extern u8 data_020ef578[];
extern u8 data_020ef590[];
extern u8 data_020ef5a8[];
extern u8 data_020ef5c0[];
extern u8 data_020ef5d8[];
extern u8 data_020ef5f0[];
extern u8 data_020ef608[];
extern u8 data_020ef620[];
extern u8 data_020ef638[];
extern u8 data_020ef650[];
extern u8 data_020ef668[];
extern u8 data_020ef680[];
extern u8 data_020ef698[];
extern u8 data_020ef6b0[];
extern u8 data_020ef6c8[];
extern u8 data_020ef6e0[];
extern u8 data_020ef6f8[];
extern u8 data_020ef710[];
extern u8 data_020ef72c[];
extern u8 data_020ef748[];
extern u8 data_020ef764[];
extern u8 data_020ef780[];
extern u8 data_020ef79c[];
extern u8 data_020ef7b8[];
extern u8 data_020ef7d4[];
extern u8 data_020ef7f0[];
extern u8 data_020ef80c[];
extern u8 data_020ef828[];
extern u8 data_020ef844[];
extern u8 data_020ef860[];
extern u8 data_020ef87c[];
extern u8 data_020ef898[];
extern u8 func_02025bd4[];
extern u8 func_02025bec[];
extern u8 func_02025c0c[];
extern u8 func_02025c68[];
extern u8 func_02025c70[];
extern u8 func_02025d48[];
extern u8 func_02025d4c[];
extern u8 func_02025d54[];
extern u8 func_02025d58[];

u32 data_020ef0c4[9]   = {(u32) &func_02025bd4, (u32) &func_02025bec, (u32) &func_02025c0c,
                          (u32) &func_02025c68, (u32) &func_02025c70, (u32) &func_02025d48,
                          (u32) &func_02025d4c, (u32) &func_02025d54, (u32) &func_02025d58};
u32 data_020ef0e8[126] = {
    (u32) &data_020ef318, 0x00000019, (u32) &data_020ef7d4, 0x0000001A, (u32) &data_020ef698, 0x0000001B,
    (u32) &data_020ef2f0, 0x0000001C, (u32) &data_020ef390, 0x0000001D, (u32) &data_020ef444, 0x0000001E,
    (u32) &data_020ef304, 0x0000001F, (u32) &data_020ef430, 0x00000020, (u32) &data_020ef3a4, 0x00000021,
    (u32) &data_020ef368, 0x00000025, (u32) &data_020ef4e8, 0x00000022, (u32) &data_020ef6b0, 0x00000026,
    (u32) &data_020ef860, 0x00000027, (u32) &data_020ef87c, 0x00000028, (u32) &data_020ef6c8, 0x00000029,
    (u32) &data_020ef6e0, 0x0000002A, (u32) &data_020ef780, 0x0000002B, (u32) &data_020ef458, 0x0000002C,
    (u32) &data_020ef518, 0x0000002D, (u32) &data_020ef560, 0x0000002E, (u32) &data_020ef340, 0x00000018,
    (u32) &data_020ef578, 0x00000023, (u32) &data_020ef5f0, 0x0000002F, (u32) &data_020ef7b8, 0x00000024,
    (u32) &data_020ef480, 0x00000030, (u32) &data_020ef530, 0x00000032, (u32) &data_020ef590, 0x00000033,
    (u32) &data_020ef620, 0x00000034, (u32) &data_020ef3b8, 0x00000035, (u32) &data_020ef408, 0x00000036,
    (u32) &data_020ef638, 0x00000037, (u32) &data_020ef494, 0x0000003A, (u32) &data_020ef898, 0x0000003B,
    (u32) &data_020ef668, 0x0000003C, (u32) &data_020ef80c, 0x00000039, (u32) &data_020ef6f8, 0x0000003D,
    (u32) &data_020ef32c, 0x0000003E, (u32) &data_020ef548, 0x00000038, (u32) &data_020ef5c0, 0x0000003F,
    (u32) &data_020ef4d0, 0x00000040, (u32) &data_020ef500, 0x00000042, (u32) &data_020ef37c, 0x0000004B,
    (u32) &data_020ef5d8, 0x0000004A, (u32) &data_020ef46c, 0x00000043, (u32) &data_020ef3cc, 0x00000044,
    (u32) &data_020ef3e0, 0x00000045, (u32) &data_020ef41c, 0x00000046, (u32) &data_020ef3f4, 0x00000047,
    (u32) &data_020ef7f0, 0x00000048, (u32) &data_020ef354, 0x00000049, (u32) &data_020ef5a8, 0x0000004C,
    (u32) &data_020ef4a8, 0x0000004D, (u32) &data_020ef680, 0x0000004E, (u32) &data_020ef764, 0x0000004F,
    (u32) &data_020ef4bc, 0x00000050, (u32) &data_020ef844, 0x00000054, (u32) &data_020ef710, 0x00000055,
    (u32) &data_020ef79c, 0x00000056, (u32) &data_020ef608, 0x00000057, (u32) &data_020ef72c, 0x00000058,
    (u32) &data_020ef650, 0x00000059, (u32) &data_020ef748, 0x0000005A, (u32) &data_020ef828, 0x0000005B};
