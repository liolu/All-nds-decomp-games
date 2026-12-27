/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02172028[];
extern u8 data_02172034[];
extern u8 data_02172040[];
extern u8 data_0217235c[];
extern u8 data_0217238c[];
extern u8 data_0217242c[];
extern u8 data_02172474[];
extern u8 data_0217284c[];
extern u8 data_021728b8[];
extern u8 data_02172d84[];
extern u8 data_02172dfc[];
extern u8 data_02172e74[];
extern u8 data_02172eec[];
extern u8 data_02172f70[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_021731a4[36] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0, 0xFFFF0004,
                               0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004, 0x00880590, 0xFFFF0004,
                               0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180388, 0xFFFF0004, 0x01080388, 0xFFFF0004,
                               0x01080324, 0xFFFF0004, 0x01B00324, 0xFFFF0004, 0x01B002F0, 0xFFFF0004, 0x01F002F0, 0xFFFF0004,
                               0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_02173234[45] = {(u32) &data_02172e74, 0xFFFF0000, 0x0000000A, (u32) &data_02172474, 0xFFFF0100, 0x00000006,
                               (u32) &data_02172f70, 0xFFFF0004, 0x0000000B, (u32) &data_0217284c, 0xFFFF0104, 0x00000009,
                               (u32) &data_02172028, 0xFFFFFF08, 0x00000001, (u32) &data_0217235c, 0xFF05FF00, 0x00000004,
                               (u32) &data_02172dfc, 0xFF05FF04, 0x0000000A, (u32) &data_02172034, 0xFF05FF0A, 0x00000001,
                               (u32) &data_0217238c, 0xFF05FF08, 0x00000004, (u32) &data_02172d84, 0xFF0D0000, 0x0000000A,
                               (u32) &data_0217242c, 0xFF0D0100, 0x00000006, (u32) &data_02172eec, 0xFF0D0004, 0x0000000B,
                               (u32) &data_021728b8, 0xFF0D0104, 0x00000009, (u32) &data_02172040, 0xFF0DFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_021732e8[64] = {
    0x00A800E8, 0xFFFF0004, 0x00C000E8,           0xFFFF0004, 0x00C000F8,           0xFFFF0004, 0x00D800F8, 0xFFFF0004,
    0x00D80110, 0xFFFF0004, 0x01000110,           0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01600120, 0xFFFF0004,
    0x01600130, 0xFFFF0004, 0x01700130,           0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01800148, 0xFFFF0004,
    0x018001D8, 0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x01780208,           0xFFFF0004, 0x01680208, 0xFFFF0004,
    0x016802A0, 0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x01E002B0, 0xFFFF0004,
    0x01E002A0, 0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x02100288, 0xFFFF0004,
    0x02100250, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004,
    0x023000D4, 0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x029000BC, 0xFFFF0004};
