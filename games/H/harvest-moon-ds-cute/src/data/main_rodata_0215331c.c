/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02152f50[];
extern u8 data_02152f58[];
extern u8 data_02152f68[];
extern u8 data_02152f70[];
extern u8 data_02152f78[];
extern u8 data_02152f88[];
extern u8 data_02152f90[];
extern u8 data_02152fa0[];
extern u8 data_02152fb0[];
extern u8 data_02152fb8[];
extern u8 data_02152fc0[];
extern u8 data_02152fd0[];
extern u8 data_02152fd8[];
extern u8 data_02152fe0[];
extern u8 data_02152fe8[];
extern u8 data_02152ff0[];
extern u8 data_02152ff8[];
extern u8 data_02153000[];
extern u8 data_02153010[];
extern u8 data_02153018[];
extern u8 data_02153020[];
extern u8 data_02153030[];
extern u8 data_02153038[];
extern u8 data_02153040[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_0215331c[24] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0, 0xFFFF0004,
                               0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004, 0x00880590, 0xFFFF0004,
                               0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180510, 0xFFFF0004, 0x02600510, 0xFFFF0004};
const u32 data_0215337c[27] = {0x00000006, 0x00000023, (u32) &data_02152fe8, 0x00000008, 0x00000003, (u32) &data_02152f78,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02152f70, 0x0000000C, 0x00000003, (u32) &data_02153038,
                               0xFFFFFFFF, 0x00000023, (u32) &data_02153018, 0x00000010, 0x00000003, (u32) &data_02152fd0,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02152fd8, 0x00000013, 0x00000003, (u32) &data_02152fb8,
                               0xFFFFFFFF, 0x00000023, (u32) &data_02153000};
const u32 data_021533e8[28] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E004A0, 0xFFFF0004, 0x009804A0,
                               0xFFFF0004, 0x009804C0, 0xFFFF0004, 0x008004C0, 0xFFFF0004, 0x008004E8, 0xFFFF0004,
                               0x007804E8, 0xFFFF0004, 0x00780518, 0xFFFF0004, 0x00680518, 0xFFFF0004, 0x00680530,
                               0xFFFF0004, 0x00300530, 0xFFFF0004, 0x00300514, 0xFFFF0004, 0x00000514, 0xFFFF0004};
const u32 data_02153458[38] = {0x00000514, 0xFFFF0004, 0x00300514, 0xFFFF0004, 0x00300530, 0xFFFF0004, 0x00680530, 0xFFFF0004,
                               0x00680518, 0xFFFF0004, 0x00780518, 0xFFFF0004, 0x007804E8, 0xFFFF0004, 0x008004E8, 0xFFFF0004,
                               0x008004C0, 0xFFFF0004, 0x009804C0, 0xFFFF0004, 0x009804A0, 0xFFFF0004, 0x01E004A0, 0xFFFF0004,
                               0x01E00308, 0xFFFF0004, 0x01C80308, 0xFFFF0004, 0x01C80280, 0xFFFF0004, 0x01B00280, 0xFFFF0004,
                               0x01B00278, 0xFFFF0004, 0x019C0278, 0xFFFF0004, 0x019C01D4, 0xFFFF0004};
const u32 data_021534f0[45] = {0x00000006, 0x00000023, (u32) &data_02152fa0, 0x00000007, 0x00000003, (u32) &data_02152fe0,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02152f88, 0xFFFFFFFF, 0x00000004, (u32) &data_02152ff8,
                               0x0000000C, 0x00000004, (u32) &data_02152ff0, 0xFFFFFFFF, 0x00000003, (u32) &data_02152fb0,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02152f90, 0xFFFFFFFF, 0x00000009, (u32) &data_02152f68,
                               0xFFFFFFFF, 0x00000009, (u32) &data_02152f58, 0x00000011, 0x00000009, (u32) &data_02152f50,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02153040, 0xFFFFFFFF, 0x00000003, (u32) &data_02153030,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02153020, 0x00000016, 0x00000003, (u32) &data_02153010,
                               0x00000006, 0x00000023, (u32) &data_02152fc0};
const u32 data_021535a4[64] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01700130,           0xFFFF0004, 0x01600130, 0xFFFF0004,
    0x01600120, 0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01000110,           0xFFFF0004, 0x00D80110, 0xFFFF0004,
    0x00D800F8, 0xFFFF0004, 0x00C000F8,           0xFFFF0004, 0x00C000C0,           0xFFFF0004, 0x00B800C0, 0xFFFF0004};
