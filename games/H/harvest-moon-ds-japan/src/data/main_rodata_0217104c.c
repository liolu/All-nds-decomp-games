/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216fc9c[];
extern u8 data_0216fca8[];
extern u8 data_0216fcb4[];
extern u8 data_0216fe00[];
extern u8 data_0216fe24[];
extern u8 data_02170028[];
extern u8 data_02170148[];
extern u8 data_02170458[];
extern u8 data_021704b8[];
extern u8 data_02170638[];
extern u8 data_02170818[];
extern u8 data_02170938[];
extern u8 data_021709a4[];
extern u8 data_02170a1c[];
extern u8 data_02170a94[];
extern u8 data_02170b9c[];
extern u8 data_02170cbc[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_0217104c[40] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E00308, 0xFFFF0004, 0x01C80308, 0xFFFF0004,
                               0x01C80280, 0xFFFF0004, 0x01B00280, 0xFFFF0004, 0x01B00278, 0xFFFF0004, 0x01900278, 0xFFFF0004,
                               0x01900268, 0xFFFF0004, 0x01780268, 0xFFFF0004, 0x01780258, 0xFFFF0004, 0x01600258, 0xFFFF0004,
                               0x01600238, 0xFFFF0004, 0x00FC0238, 0xFFFF0004, 0x00FC0240, 0xFFFF0004, 0x00500240, 0xFFFF0004,
                               0x00500280, 0xFFFF0004, 0x00300280, 0xFFFF0004, 0x00300288, 0xFFFF0004, 0x00000288, 0xFFFF0004};
const u32 data_021710ec[54] = {(u32) &data_02170a1c, 0xFFFF0000, 0x0000000A, (u32) &data_021704b8, 0xFFFF0100, 0x00000008,
                               (u32) &data_02170cbc, 0xFFFF0007, 0x0000000C, (u32) &data_02170818, 0xFFFF0107, 0x00000008,
                               (u32) &data_0216fe24, 0x00FFFF02, 0x00000003, (u32) &data_0216fcb4, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02170148, 0xFF05FF00, 0x00000004, (u32) &data_021709a4, 0xFF05FF07, 0x0000000A,
                               (u32) &data_0216fc9c, 0xFF05FF0C, 0x00000001, (u32) &data_02170458, 0x0005FF02, 0x00000008,
                               (u32) &data_02170028, 0xFF05FF08, 0x00000004, (u32) &data_02170a94, 0xFF0C0000, 0x0000000A,
                               (u32) &data_02170938, 0xFF0C0100, 0x00000009, (u32) &data_02170b9c, 0xFF0C0007, 0x0000000C,
                               (u32) &data_02170638, 0xFF0C0107, 0x00000008, (u32) &data_0216fe00, 0x000CFF02, 0x00000003,
                               (u32) &data_0216fca8, 0xFF0CFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_021711c4[64] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01700130,           0xFFFF0004, 0x01600130, 0xFFFF0004,
    0x01600120, 0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01000110,           0xFFFF0004, 0x00D80110, 0xFFFF0004,
    0x00D800F8, 0xFFFF0004, 0x00C000F8,           0xFFFF0004, 0x00C000C0,           0xFFFF0004, 0x00B800C0, 0xFFFF0004};
