/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020f2540[];
extern u8 data_020f2550[];
extern u8 data_020f2564[];
extern u8 data_020f2578[];
extern u8 data_020f258c[];
extern u8 data_020f25a0[];
extern u8 data_020f25b4[];
extern u8 data_020f25c8[];
extern u8 data_020f25dc[];
extern u8 data_020f25f0[];
extern u8 data_020f2604[];
extern u8 data_020f2618[];
extern u8 data_020f262c[];
extern u8 data_020f2640[];
extern u8 data_020f2654[];
extern u8 data_020f2668[];
extern u8 data_020f267c[];
extern u8 data_020f2690[];
extern u8 data_020f26a4[];
extern u8 data_020f26b8[];
extern u8 data_020f26cc[];
extern u8 data_020f26e0[];
extern u8 data_020f26f4[];
extern u8 data_020f2708[];
extern u8 data_020f271c[];
extern u8 data_020f2730[];
extern u8 data_020f2744[];
extern u8 data_020f2758[];
extern u8 data_020f276c[];
extern u8 data_020f2780[];
extern u8 data_020f2794[];
extern u8 data_020f27a8[];
extern u8 data_020f27bc[];
extern u8 data_020f27d0[];
extern u8 data_020f27e4[];
extern u8 data_020f27f8[];
extern u8 data_020f280c[];
extern u8 data_020f2820[];
extern u8 data_020f2834[];
extern u8 data_020f2848[];
extern u8 data_020f285c[];
extern u8 data_020f2870[];
extern u8 data_020f2884[];
extern u8 data_020f2898[];
extern u8 data_020f28ac[];
extern u8 data_020f28c0[];
extern u8 data_020f28d4[];
extern u8 data_020f28e8[];
extern u8 data_020f28fc[];
extern u8 data_020f2910[];
extern u8 data_020f2924[];
extern u8 data_020f2938[];
extern u8 data_020f294c[];
extern u8 data_020f2960[];
extern u8 data_020f2974[];
extern u8 data_020f2988[];
extern u8 data_020f299c[];
extern u8 data_020f29b0[];
extern u8 data_020f29c4[];
extern u8 data_020f29d8[];
extern u8 data_020f29ec[];
extern u8 data_020f2a00[];
extern u8 data_020f2a14[];
extern u8 data_020f2a28[];
extern u8 data_020f2a3c[];
extern u8 data_020f2a50[];
extern u8 data_020f2a64[];
extern u8 data_020f2a78[];
extern u8 data_020f2a8c[];
extern u8 data_020f2aa0[];
extern u8 data_020f2ab4[];
extern u8 data_020f2ac8[];
extern u8 data_020f2adc[];
extern u8 data_020f2af0[];
extern u8 data_020f2b04[];
extern u8 data_020f2b18[];
extern u8 data_020f2b2c[];
extern u8 data_020f2b40[];
extern u8 data_020f2b54[];
extern u8 data_020f2b68[];
extern u8 data_020f2b7c[];
extern u8 data_020f2b90[];
extern u8 data_020f2ba4[];
extern u8 data_020f2bb8[];
extern u8 data_020f2bcc[];
extern u8 data_020f2be0[];
extern u8 data_020f2bf4[];
extern u8 data_020f2c08[];
extern u8 data_020f2c1c[];
extern u8 data_020f2c30[];
extern u8 data_020f2c44[];
extern u8 data_020f2c58[];
extern u8 data_020f2c6c[];
extern u8 data_020f2c80[];
extern u8 data_020f2c94[];
extern u8 data_020f2ca8[];
extern u8 data_020f2cbc[];
extern u8 data_020f2cd0[];
extern u8 data_020f2ce4[];
extern u8 data_020f2cf8[];
extern u8 data_020f2d0c[];
extern u8 data_020f2d20[];
extern u8 data_020f2d34[];
extern u8 data_020f2d48[];
extern u8 data_020f2d5c[];
extern u8 data_020f2d70[];
extern u8 data_020f2d84[];
extern u8 data_020f2d98[];
extern u8 data_020f2dac[];
extern u8 data_020f2dc0[];
extern u8 data_020f2dd4[];
extern u8 data_020f2de8[];
extern u8 data_020f2dfc[];
extern u8 data_020f2e10[];
extern u8 data_020f2e24[];
extern u8 data_020f2e38[];
extern u8 data_020f2e4c[];
extern u8 data_020f2e60[];
extern u8 data_020f2e74[];
extern u8 data_020f2e88[];
extern u8 data_020f2e9c[];
extern u8 data_020f2eb0[];
extern u8 data_020f2ec4[];
extern u8 data_020f2ed8[];
extern u8 data_020f2eec[];
extern u8 data_020f2f00[];
extern u8 data_020f2f14[];
extern u8 data_020f2f28[];
extern u8 data_020f2f3c[];
extern u8 data_020f2f50[];
extern u8 data_020f2f64[];
extern u8 data_020f2f78[];
extern u8 data_020f2f8c[];
extern u8 data_020f2fa0[];
extern u8 data_020f2fb4[];
extern u8 data_020f2fc8[];
extern u8 data_020f2fdc[];
extern u8 data_020f2ff0[];
extern u8 data_020f3004[];
extern u8 data_020f3018[];
extern u8 data_020f302c[];
extern u8 data_020f3040[];
extern u8 data_020f3054[];
extern u8 data_020f3068[];
extern u8 data_020f307c[];
extern u8 data_020f3090[];
extern u8 data_020f30a4[];
extern u8 data_020f30b8[];
extern u8 data_020f30cc[];
extern u8 data_020f30e0[];
extern u8 data_020f30f4[];
extern u8 data_020f3108[];
extern u8 data_020f311c[];
extern u8 data_020f3130[];
extern u8 data_020f3144[];
extern u8 data_020f3158[];
extern u8 data_020f316c[];
extern u8 data_020f3180[];
extern u8 data_020f3194[];
extern u8 data_020f31a8[];
extern u8 data_020f31bc[];
extern u8 data_020f31d0[];
extern u8 data_020f31e4[];
extern u8 data_020f31f8[];
extern u8 data_020f320c[];
extern u8 data_020f3220[];
extern u8 data_020f3234[];
extern u8 data_020f3248[];
extern u8 data_020f325c[];
extern u8 data_020f3270[];
extern u8 data_020f3284[];
extern u8 data_020f3298[];
extern u8 data_020f32ac[];
extern u8 data_020f32c0[];
extern u8 data_020f32d4[];
extern u8 data_020f32e8[];
extern u8 data_020f32fc[];
extern u8 data_020f3310[];
extern u8 data_020f3324[];
extern u8 data_020f3338[];
extern u8 data_020f334c[];
extern u8 data_020f3360[];
extern u8 data_020f3374[];
extern u8 data_020f3388[];
extern u8 data_020f339c[];
extern u8 data_020f33b0[];
extern u8 data_020f33c4[];
extern u8 data_020f33d8[];
extern u8 data_020f33ec[];
extern u8 data_020f3400[];

const u32 data_020e1650[10]  = {0x0000001F, 0x00000015, 0x0000001E, 0x00000014, 0x0000000E,
                                0x0000001A, 0x00000016, 0x0000000D, 0x0000000E, 0x00000007};
const u32 data_020e1678[621] = {(u32) &data_020f2550, 0x00000000,           (u32) &data_020f2564,
                                0x00000001,           (u32) &data_020f2578, 0x00000002,
                                (u32) &data_020f3158, 0x00000003,           (u32) &data_020f3400,
                                0x00000004,           (u32) &data_020f33ec, 0x00000005,
                                (u32) &data_020f33d8, 0x00000006,           (u32) &data_020f33c4,
                                0x00000007,           (u32) &data_020f33b0, 0x00000008,
                                (u32) &data_020f339c, 0x00000009,           (u32) &data_020f3388,
                                0x0000000A,           (u32) &data_020f3374, 0x0000000B,
                                (u32) &data_020f3360, 0x0000000C,           (u32) &data_020f2564,
                                0x0000000D,           (u32) &data_020f334c, 0x0000000E,
                                (u32) &data_020f3338, 0x0000000F,           (u32) &data_020f3324,
                                0x00000010,           (u32) &data_020f3310, 0x00000011,
                                (u32) &data_020f32fc, 0x00000012,           (u32) &data_020f32e8,
                                0x00000013,           (u32) &data_020f32d4, 0x00000014,
                                (u32) &data_020f32c0, 0x00000015,           (u32) &data_020f32ac,
                                0x00000016,           (u32) &data_020f3298, 0x00000017,
                                (u32) &data_020f3284, 0x00000018,           (u32) &data_020f3270,
                                0x00000019,           (u32) &data_020f325c, 0x0000001A,
                                (u32) &data_020f3248, 0x0000001B,           (u32) &data_020f3234,
                                0x0000001C,           (u32) &data_020f3220, 0x0000001D,
                                (u32) &data_020f320c, 0x0000001E,           (u32) &data_020f31f8,
                                0x00000000,           (u32) &data_020f31e4, 0x00000001,
                                (u32) &data_020f31d0, 0x00000002,           (u32) &data_020f31bc,
                                0x00000003,           (u32) &data_020f31a8, 0x00000004,
                                (u32) &data_020f3194, 0x00000005,           (u32) &data_020f3180,
                                0x00000006,           (u32) &data_020f316c, 0x00000007,
                                (u32) &data_020f2b18, 0x00000008,           (u32) &data_020f3270,
                                0x00000009,           (u32) &data_020f3144, 0x0000000A,
                                (u32) &data_020f3130, 0x0000000B,           (u32) &data_020f311c,
                                0x0000000C,           (u32) &data_020f3108, 0x0000000D,
                                (u32) &data_020f30f4, 0x0000000E,           (u32) &data_020f30e0,
                                0x0000000F,           (u32) &data_020f30cc, 0x00000010,
                                (u32) &data_020f30b8, 0x00000011,           (u32) &data_020f30a4,
                                0x00000012,           (u32) &data_020f3090, 0x00000013,
                                (u32) &data_020f307c, 0x00000014,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f3054, 0x00000000,
                                (u32) &data_020f3040, 0x00000001,           (u32) &data_020f302c,
                                0x00000002,           (u32) &data_020f3018, 0x00000003,
                                (u32) &data_020f3004, 0x00000004,           (u32) &data_020f2ff0,
                                0x00000005,           (u32) &data_020f2fdc, 0x00000006,
                                (u32) &data_020f2fc8, 0x00000007,           (u32) &data_020f2fb4,
                                0x00000008,           (u32) &data_020f2fa0, 0x00000009,
                                (u32) &data_020f2f8c, 0x0000000A,           (u32) &data_020f2f78,
                                0x0000000B,           (u32) &data_020f2f64, 0x0000000C,
                                (u32) &data_020f2f50, 0x0000000D,           (u32) &data_020f2f3c,
                                0x0000000E,           (u32) &data_020f2f28, 0x0000000F,
                                (u32) &data_020f2564, 0x00000010,           (u32) &data_020f2f14,
                                0x00000011,           (u32) &data_020f29d8, 0x00000012,
                                (u32) &data_020f3234, 0x00000013,           (u32) &data_020f2a00,
                                0x00000014,           (u32) &data_020f2ed8, 0x00000015,
                                (u32) &data_020f2ec4, 0x00000016,           (u32) &data_020f2eb0,
                                0x00000017,           (u32) &data_020f2e9c, 0x00000018,
                                (u32) &data_020f2e88, 0x00000019,           (u32) &data_020f2e74,
                                0x0000001A,           (u32) &data_020f2e60, 0x0000001B,
                                (u32) &data_020f2e4c, 0x0000001C,           (u32) &data_020f2e38,
                                0x0000001D,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2e24, 0x00000000,           (u32) &data_020f2e10,
                                0x00000001,           (u32) &data_020f2dfc, 0x00000002,
                                (u32) &data_020f2de8, 0x00000003,           (u32) &data_020f2dd4,
                                0x00000004,           (u32) &data_020f2dc0, 0x00000005,
                                (u32) &data_020f2dac, 0x00000006,           (u32) &data_020f2d98,
                                0x00000007,           (u32) &data_020f2d84, 0x00000008,
                                (u32) &data_020f2d70, 0x00000009,           (u32) &data_020f2d5c,
                                0x0000000A,           (u32) &data_020f2d48, 0x0000000B,
                                (u32) &data_020f2d34, 0x0000000C,           (u32) &data_020f2d20,
                                0x0000000D,           (u32) &data_020f2d0c, 0x0000000E,
                                (u32) &data_020f2cf8, 0x0000000F,           (u32) &data_020f2ce4,
                                0x00000010,           (u32) &data_020f2cd0, 0x00000011,
                                (u32) &data_020f2cbc, 0x00000012,           (u32) &data_020f2ca8,
                                0x00000013,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2de8,
                                0x00000000,           (u32) &data_020f2c94, 0x00000001,
                                (u32) &data_020f2c80, 0x00000002,           (u32) &data_020f2c6c,
                                0x00000003,           (u32) &data_020f2c58, 0x00000004,
                                (u32) &data_020f2c44, 0x00000005,           (u32) &data_020f2c30,
                                0x00000006,           (u32) &data_020f2c1c, 0x00000007,
                                (u32) &data_020f2c08, 0x00000008,           (u32) &data_020f2bf4,
                                0x00000009,           (u32) &data_020f2be0, 0x0000000A,
                                (u32) &data_020f2bcc, 0x0000000B,           (u32) &data_020f2bb8,
                                0x0000000C,           (u32) &data_020f2ba4, 0x0000000D,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2b90, 0x00000000,
                                (u32) &data_020f2b7c, 0x00000001,           (u32) &data_020f2b68,
                                0x00000002,           (u32) &data_020f2b54, 0x00000003,
                                (u32) &data_020f2b40, 0x00000004,           (u32) &data_020f2b2c,
                                0x00000005,           (u32) &data_020f27f8, 0x00000006,
                                (u32) &data_020f2b04, 0x00000007,           (u32) &data_020f2af0,
                                0x00000008,           (u32) &data_020f2adc, 0x00000009,
                                (u32) &data_020f2ac8, 0x0000000A,           (u32) &data_020f2ab4,
                                0x0000000B,           (u32) &data_020f2aa0, 0x0000000C,
                                (u32) &data_020f2a8c, 0x0000000D,           (u32) &data_020f2a78,
                                0x0000000E,           (u32) &data_020f2a64, 0x0000000F,
                                (u32) &data_020f2a50, 0x00000010,           (u32) &data_020f2a3c,
                                0x00000011,           (u32) &data_020f2a28, 0x00000012,
                                (u32) &data_020f2a14, 0x00000013,           (u32) &data_020f276c,
                                0x00000014,           (u32) &data_020f29ec, 0x00000015,
                                (u32) &data_020f2eec, 0x00000016,           (u32) &data_020f29c4,
                                0x00000017,           (u32) &data_020f29b0, 0x00000018,
                                (u32) &data_020f299c, 0x00000019,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2988, 0x00000000,           (u32) &data_020f2974,
                                0x00000001,           (u32) &data_020f2960, 0x00000002,
                                (u32) &data_020f294c, 0x00000003,           (u32) &data_020f2938,
                                0x00000004,           (u32) &data_020f2924, 0x00000005,
                                (u32) &data_020f2910, 0x00000006,           (u32) &data_020f28fc,
                                0x00000007,           (u32) &data_020f28e8, 0x00000008,
                                (u32) &data_020f28d4, 0x00000009,           (u32) &data_020f28c0,
                                0x0000000A,           (u32) &data_020f28ac, 0x0000000B,
                                (u32) &data_020f2898, 0x0000000C,           (u32) &data_020f2884,
                                0x0000000D,           (u32) &data_020f2870, 0x0000000E,
                                (u32) &data_020f285c, 0x0000000F,           (u32) &data_020f2848,
                                0x00000010,           (u32) &data_020f2834, 0x00000011,
                                (u32) &data_020f2820, 0x00000012,           (u32) &data_020f280c,
                                0x00000013,           (u32) &data_020f2e9c, 0x00000014,
                                (u32) &data_020f2668, 0x00000015,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f27e4,
                                0x00000000,           (u32) &data_020f27d0, 0x00000001,
                                (u32) &data_020f27bc, 0x00000002,           (u32) &data_020f27a8,
                                0x00000003,           (u32) &data_020f2794, 0x00000004,
                                (u32) &data_020f27d0, 0x00000005,           (u32) &data_020f2640,
                                0x00000006,           (u32) &data_020f2780, 0x00000007,
                                (u32) &data_020f2f00, 0x00000008,           (u32) &data_020f2744,
                                0x00000009,           (u32) &data_020f2730, 0x0000000A,
                                (u32) &data_020f271c, 0x0000000B,           (u32) &data_020f2708,
                                0x0000000C,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f26f4, 0x00000000,
                                (u32) &data_020f26e0, 0x00000001,           (u32) &data_020f26cc,
                                0x00000002,           (u32) &data_020f26b8, 0x00000003,
                                (u32) &data_020f26a4, 0x00000004,           (u32) &data_020f2690,
                                0x00000005,           (u32) &data_020f267c, 0x00000006,
                                (u32) &data_020f3130, 0x00000007,           (u32) &data_020f258c,
                                0x00000008,           (u32) &data_020f2654, 0x00000009,
                                (u32) &data_020f2618, 0x0000000A,           (u32) &data_020f2758,
                                0x0000000B,           (u32) &data_020f31e4, 0x0000000C,
                                (u32) &data_020f3068, 0x0000000D,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2604, 0x00000000,           (u32) &data_020f25f0,
                                0x00000001,           (u32) &data_020f25dc, 0x00000002,
                                (u32) &data_020f25c8, 0x00000003,           (u32) &data_020f25b4,
                                0x00000004,           (u32) &data_020f25a0, 0x00000005,
                                (u32) &data_020f262c, 0x00000006,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           (u32) &data_020f2540,
                                0x00000000,           (u32) &data_020f2540, 0x00000000,
                                (u32) &data_020f2540, 0x00000000,           0x000000E7};
