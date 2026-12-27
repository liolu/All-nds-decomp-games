/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020d2d24[];
extern u8 data_020d2d44[];
extern u8 data_020d2d64[];
extern u8 data_020d2d84[];
extern u8 data_020d2da4[];
extern u8 data_020d2dc4[];
extern u8 data_020d2de8[];
extern u8 data_020d2e0c[];
extern u8 data_020d2e30[];
extern u8 data_020d2e54[];
extern u8 data_020d2f98[];
extern u8 data_020d2fbc[];
extern u8 data_020d2fe0[];
extern u8 data_020d3004[];
extern u8 data_020d3028[];
extern u8 data_020d304c[];
extern u8 data_020d306c[];
extern u8 data_020d308c[];
extern u8 data_020d30ac[];
extern u8 data_020d30cc[];
extern u8 data_020d3410[];
extern u8 data_020d3414[];
extern u8 data_020d341c[];
extern u8 data_020d3424[];
extern u8 data_020d342c[];
extern u8 data_020d3758[];
extern u8 data_020d3770[];
extern u8 data_020d3784[];
extern u8 data_020d379c[];
extern u8 data_020d37b0[];
extern u8 data_020d37c4[];
extern u8 data_020d37d4[];
extern u8 data_020d37e4[];
extern u8 data_020d37f4[];
extern u8 data_020d3808[];
extern u8 data_020d3a00[];
extern u8 data_020d3a04[];
extern u8 data_020d3a08[];
extern u8 data_020d3a0c[];
extern u8 data_020d3a14[];
extern u8 data_020d3a18[];
extern u8 data_020d3a28[];
extern u8 data_020d3a38[];
extern u8 data_020d3a48[];
extern u8 data_020d3a5c[];
extern u8 data_020d3b00[];
extern u8 data_020d3b10[];
extern u8 data_020d3b20[];
extern u8 data_020d3b30[];
extern u8 data_020d3b44[];
extern u8 data_020d3b74[];
extern u8 data_020d3b7c[];
extern u8 data_020d3b8c[];
extern u8 data_020d3b9c[];
extern u8 data_020d3bac[];
extern u8 data_020d3bb8[];
extern u8 data_020d3bc4[];
extern u8 data_020d3bd4[];
extern u8 data_020d3be4[];
extern u8 data_020d3bf8[];
extern u8 data_020d3c08[];
extern u8 data_020d3c18[];
extern u8 data_020d3c28[];
extern u8 data_020d3c38[];
extern u8 data_020d3c4c[];
extern u8 data_020d3c80[];
extern u8 data_020d3c88[];
extern u8 data_020d3c98[];
extern u8 data_020d3ca8[];
extern u8 data_020d3cb8[];
extern u8 data_020d3d24[];
extern u8 data_020d3d34[];
extern u8 data_020d3d44[];
extern u8 data_020d3d54[];
extern u8 data_020d3d68[];
extern u8 data_020d3d9c[];
extern u8 data_020d3da4[];
extern u8 data_020d3db4[];
extern u8 data_020d3dc4[];
extern u8 data_020d3dd4[];

const u32 data_020cc43c[2]  = {0x01010150, 0x00000101};
const u32 data_020cc444[83] = {(u32) &data_020d2dc4,
                               (u32) &data_020d2de8,
                               (u32) &data_020d2e0c,
                               (u32) &data_020d2e30,
                               (u32) &data_020d2e54,
                               (u32) &data_020d2d64,
                               (u32) &data_020d2d24,
                               (u32) &data_020d2da4,
                               (u32) &data_020d2d44,
                               (u32) &data_020d2d84,
                               (u32) &data_020d2f98,
                               (u32) &data_020d2fbc,
                               (u32) &data_020d2fe0,
                               (u32) &data_020d3004,
                               (u32) &data_020d3028,
                               (u32) &data_020d304c,
                               (u32) &data_020d306c,
                               (u32) &data_020d308c,
                               (u32) &data_020d30ac,
                               (u32) &data_020d30cc,
                               (u32) &data_020d3410,
                               (u32) &data_020d3414,
                               (u32) &data_020d341c,
                               (u32) &data_020d3424,
                               (u32) &data_020d342c,
                               (u32) &data_020d3758,
                               (u32) &data_020d3770,
                               (u32) &data_020d3784,
                               (u32) &data_020d379c,
                               (u32) &data_020d37b0,
                               (u32) &data_020d37c4,
                               (u32) &data_020d37d4,
                               (u32) &data_020d37e4,
                               (u32) &data_020d37f4,
                               (u32) &data_020d3808,
                               (u32) &data_020d3a00,
                               (u32) &data_020d3a04,
                               (u32) &data_020d3a08,
                               (u32) &data_020d3a0c,
                               (u32) &data_020d3a14,
                               (u32) &data_020d3a18,
                               (u32) &data_020d3a28,
                               (u32) &data_020d3a38,
                               (u32) &data_020d3a48,
                               (u32) &data_020d3a5c,
                               (u32) &data_020d3b00,
                               (u32) &data_020d3b10,
                               (u32) &data_020d3b20,
                               (u32) &data_020d3b30,
                               (u32) &data_020d3b44,
                               (u32) &data_020d3b74,
                               (u32) &data_020d3b7c,
                               (u32) &data_020d3b8c,
                               (u32) &data_020d3b9c,
                               (u32) &data_020d3bac,
                               (u32) &data_020d3bb8,
                               (u32) &data_020d3bc4,
                               (u32) &data_020d3bd4,
                               (u32) &data_020d3be4,
                               (u32) &data_020d3bf8,
                               (u32) &data_020d3c08,
                               (u32) &data_020d3c18,
                               (u32) &data_020d3c28,
                               (u32) &data_020d3c38,
                               (u32) &data_020d3c4c,
                               (u32) &data_020d3c80,
                               (u32) &data_020d3c88,
                               (u32) &data_020d3c98,
                               (u32) &data_020d3ca8,
                               (u32) &data_020d3cb8,
                               (u32) &data_020d3d24,
                               (u32) &data_020d3d34,
                               (u32) &data_020d3d44,
                               (u32) &data_020d3d54,
                               (u32) &data_020d3d68,
                               (u32) &data_020d3d9c,
                               (u32) &data_020d3da4,
                               (u32) &data_020d3db4,
                               (u32) &data_020d3dc4,
                               (u32) &data_020d3dd4,
                               0xFD040301,
                               0xFE01FD02,
                               0x0000FFFD};
