/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd514[];
extern u8 data_020fd520[];
extern u8 data_020fd540[];
extern u8 data_020fd560[];
extern u8 data_020fd568[];
extern u8 data_020fd570[];
extern u8 data_020fd578[];
extern u8 data_020fd588[];
extern u8 data_020fd590[];
extern u8 data_020fd598[];
extern u8 data_020fd5a0[];
extern u8 data_020fd5a8[];
extern u8 data_020fd5b0[];
extern u8 data_020fd5b8[];
extern u8 data_020fd5c0[];
extern u8 data_020fd5c8[];
extern u8 data_020fd5d0[];
extern u8 data_020fd5d8[];
extern u8 data_020fd5e0[];
extern u8 data_020fd5e8[];
extern u8 data_020fd5f0[];
extern u8 data_020fd5f8[];
extern u8 data_020fd608[];
extern u8 data_020fd610[];
extern u8 data_020fd618[];
extern u8 data_020fd620[];
extern u8 data_020fd628[];
extern u8 data_020fd630[];
extern u8 data_020fd638[];
extern u8 data_020fd640[];
extern u8 data_020fd648[];
extern u8 data_020fd650[];
extern u8 data_020fd658[];
extern u8 data_020fd660[];
extern u8 data_020fd668[];
extern u8 data_020fd670[];
extern u8 data_020fd678[];
extern u8 data_020fd680[];
extern u8 data_020fd688[];
extern u8 data_020fd690[];
extern u8 data_020fd698[];
extern u8 data_020fd6a0[];
extern u8 data_020fd6a8[];
extern u8 data_020fd6b0[];
extern u8 data_020fd6b8[];
extern u8 data_020fd6c0[];
extern u8 data_020fd6c8[];
extern u8 data_020fd6d0[];

u32 data_020fd70c[1]   = {(u32) &data_020fd680};
u32 data_020fd710[142] = {
    (u32) &data_020fd6d0, 0x00000001, (u32) &data_020fd6c8, (u32) &data_020fd6c8, 0x00000002, (u32) &data_020fd6d0,
    (u32) &data_020fd6d0, 0x00000003, (u32) &data_020fd6c0, (u32) &data_020fd6c0, 0x00000004, (u32) &data_020fd6b8,
    (u32) &data_020fd6b8, 0x00000005, (u32) &data_020fd6b0, (u32) &data_020fd6b0, 0x00000006, (u32) &data_020fd6a8,
    (u32) &data_020fd6a8, 0x00000007, (u32) &data_020fd6a0, (u32) &data_020fd6a0, 0x00000008, (u32) &data_020fd698,
    (u32) &data_020fd698, 0x00000009, (u32) &data_020fd690, (u32) &data_020fd690, 0x0000000A, (u32) &data_020fd688,
    (u32) &data_020fd688, 0x0000000B, (u32) &data_020fd5c0, (u32) &data_020fd5c0, 0x0000000C, (u32) &data_020fd678,
    (u32) &data_020fd678, 0x0000000D, (u32) &data_020fd670, (u32) &data_020fd670, 0x0000000E, (u32) &data_020fd668,
    (u32) &data_020fd668, 0x0000000F, (u32) &data_020fd660, (u32) &data_020fd660, 0x00000010, (u32) &data_020fd658,
    (u32) &data_020fd658, 0x00000011, (u32) &data_020fd650, (u32) &data_020fd650, 0x00000012, (u32) &data_020fd648,
    (u32) &data_020fd648, 0x00000013, (u32) &data_020fd640, (u32) &data_020fd640, 0x00000014, (u32) &data_020fd638,
    (u32) &data_020fd638, 0x00000015, (u32) &data_020fd630, (u32) &data_020fd630, 0x00000016, (u32) &data_020fd628,
    (u32) &data_020fd628, 0x00000017, (u32) &data_020fd620, (u32) &data_020fd620, 0x00000018, (u32) &data_020fd618,
    (u32) &data_020fd618, 0x00000019, (u32) &data_020fd610, (u32) &data_020fd610, 0x0000001A, (u32) &data_020fd608,
    (u32) &data_020fd608, 0x0000001B, (u32) &data_020fd520, (u32) &data_020fd520, 0x0000001C, (u32) &data_020fd5f8,
    (u32) &data_020fd5f8, 0x0000001D, (u32) &data_020fd5f0, (u32) &data_020fd5f0, 0x0000001E, (u32) &data_020fd5e8,
    (u32) &data_020fd5e8, 0x0000001F, (u32) &data_020fd5e0, (u32) &data_020fd5e0, 0x00000020, (u32) &data_020fd5d8,
    (u32) &data_020fd5d8, 0x00000021, (u32) &data_020fd5d0, (u32) &data_020fd5d0, 0x00000022, (u32) &data_020fd5c8,
    (u32) &data_020fd5c8, 0x00000023, (u32) &data_020fd560, (u32) &data_020fd560, 0x00000024, (u32) &data_020fd5b8,
    (u32) &data_020fd5b8, 0x00000025, (u32) &data_020fd5b0, (u32) &data_020fd5b0, 0x00000026, (u32) &data_020fd5a8,
    (u32) &data_020fd5a8, 0x00000027, (u32) &data_020fd5a0, (u32) &data_020fd5a0, 0x00000028, (u32) &data_020fd598,
    (u32) &data_020fd598, 0x00000029, (u32) &data_020fd590, (u32) &data_020fd590, 0x0000002A, (u32) &data_020fd588,
    (u32) &data_020fd588, 0x0000002B, (u32) &data_020fd540, (u32) &data_020fd540, 0x0000002C, (u32) &data_020fd578,
    (u32) &data_020fd578, 0x0000002D, (u32) &data_020fd570, (u32) &data_020fd570, 0x0000002E, (u32) &data_020fd568,
    (u32) &data_020fd568, 0xFFFFFFFF, (u32) &data_020fd514, (u32) &data_020fd514};
