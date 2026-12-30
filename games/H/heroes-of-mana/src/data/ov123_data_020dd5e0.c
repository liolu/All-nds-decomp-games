/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov123_020dd594[];
extern u8 WifiSetupLink_Free[];
extern u8 WifiSetupLink_Alloc[];

u32 data_ov123_020dd5e0[22] = {0x01000000,
                               (u32) &WifiSetupLink_Alloc,
                               (u32) &WifiSetupLink_Free,
                               0x00000000,
                               0xB000A8C0,
                               0x00FFFFFF,
                               0xC800A8C0,
                               0x2000A8C0,
                               0x00000000,
                               0x00001000,
                               0x00001000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov123_020dd594,
                               0x00000004,
                               0x00000000,
                               0x00000000};
