/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02171600[];
extern u8 data_02171608[];
extern u8 data_02171620[];
extern u8 data_02171628[];
extern u8 data_02171670[];
extern u8 data_021716a8[];
extern u8 data_021716c0[];
extern u8 data_02171728[];
extern u8 data_02171860[];
extern u8 data_02200138[];
extern u8 data_02200160[];

const u32 data_02172568[26] = {0x00800280, 0xFFFF0004, 0x00D80280,           0xFFFF0004, 0x00D801A8,           0xFFFF0004,
                               0x00E801A8, 0xFFFF0004, 0x00E80190,           0xFFFF0004, 0x01780190,           0xFFFF0004,
                               0x01780188, 0xFFFF0004, 0x01900188,           0xFFFF0004, 0x02000188,           0xFFFF0004,
                               0x02000160, 0xFFFF0004, (u32) &data_02200160, 0xFFFF0004, (u32) &data_02200138, 0xFFFF0004,
                               0x02900138, 0xFFFF0004};
const u32 data_021725d0[27] = {0x00000006, 0x0000002C, (u32) &data_02171860, 0x00000008, 0x00000007, (u32) &data_02171728,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02171670, 0xFFFFFFFF, 0x00000002, (u32) &data_02171628,
                               0xFFFFFFFF, 0x00000019, (u32) &data_02171620, 0x00000012, 0x00000002, (u32) &data_021716a8,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02171600, 0xFFFFFFFF, 0x00000007, (u32) &data_021716c0,
                               0xFFFFFFFF, 0x0000002C, (u32) &data_02171608};
