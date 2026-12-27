/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02168f78[];
extern u8 data_02168f80[];
extern u8 data_02168f90[];
extern u8 data_02168f98[];
extern u8 data_02168fa0[];
extern u8 data_02168fb0[];
extern u8 data_02168fb8[];
extern u8 data_02168fc8[];
extern u8 data_02168fd8[];
extern u8 data_02168fe0[];
extern u8 data_02168fe8[];
extern u8 data_02168ff8[];
extern u8 data_02169000[];
extern u8 data_02169008[];
extern u8 data_02169010[];
extern u8 data_02169018[];
extern u8 data_02169020[];
extern u8 data_02169028[];
extern u8 data_02169038[];
extern u8 data_02169040[];
extern u8 data_02169048[];
extern u8 data_02169058[];
extern u8 data_02169060[];
extern u8 data_02169068[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_02169344[24] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0, 0xFFFF0004,
                               0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004, 0x00880590, 0xFFFF0004,
                               0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180510, 0xFFFF0004, 0x02600510, 0xFFFF0004};
const u32 data_021693a4[27] = {0x00000006, 0x00000023, (u32) &data_02169010, 0x00000008, 0x00000003, (u32) &data_02168fa0,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02168f98, 0x0000000C, 0x00000003, (u32) &data_02169060,
                               0xFFFFFFFF, 0x00000023, (u32) &data_02169040, 0x00000010, 0x00000003, (u32) &data_02168ff8,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02169000, 0x00000013, 0x00000003, (u32) &data_02168fe0,
                               0xFFFFFFFF, 0x00000023, (u32) &data_02169028};
const u32 data_02169410[28] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E004A0, 0xFFFF0004, 0x009804A0,
                               0xFFFF0004, 0x009804C0, 0xFFFF0004, 0x008004C0, 0xFFFF0004, 0x008004E8, 0xFFFF0004,
                               0x007804E8, 0xFFFF0004, 0x00780518, 0xFFFF0004, 0x00680518, 0xFFFF0004, 0x00680530,
                               0xFFFF0004, 0x00300530, 0xFFFF0004, 0x00300514, 0xFFFF0004, 0x00000514, 0xFFFF0004};
const u32 data_02169480[38] = {0x00000514, 0xFFFF0004, 0x00300514, 0xFFFF0004, 0x00300530, 0xFFFF0004, 0x00680530, 0xFFFF0004,
                               0x00680518, 0xFFFF0004, 0x00780518, 0xFFFF0004, 0x007804E8, 0xFFFF0004, 0x008004E8, 0xFFFF0004,
                               0x008004C0, 0xFFFF0004, 0x009804C0, 0xFFFF0004, 0x009804A0, 0xFFFF0004, 0x01E004A0, 0xFFFF0004,
                               0x01E00308, 0xFFFF0004, 0x01C80308, 0xFFFF0004, 0x01C80280, 0xFFFF0004, 0x01B00280, 0xFFFF0004,
                               0x01B00278, 0xFFFF0004, 0x019C0278, 0xFFFF0004, 0x019C01D4, 0xFFFF0004};
const u32 data_02169518[45] = {0x00000006, 0x00000023, (u32) &data_02168fc8, 0x00000007, 0x00000003, (u32) &data_02169008,
                               0xFFFFFFFF, 0x00000004, (u32) &data_02168fb0, 0xFFFFFFFF, 0x00000004, (u32) &data_02169020,
                               0x0000000C, 0x00000004, (u32) &data_02169018, 0xFFFFFFFF, 0x00000003, (u32) &data_02168fd8,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02168fb8, 0xFFFFFFFF, 0x00000009, (u32) &data_02168f90,
                               0xFFFFFFFF, 0x00000009, (u32) &data_02168f80, 0x00000011, 0x00000009, (u32) &data_02168f78,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02169068, 0xFFFFFFFF, 0x00000003, (u32) &data_02169058,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02169048, 0x00000016, 0x00000003, (u32) &data_02169038,
                               0x00000006, 0x00000023, (u32) &data_02168fe8};
const u32 data_021695cc[64] = {
    0x029000BC, 0xFFFF0004, 0x024800BC,           0xFFFF0004, 0x024800D4,           0xFFFF0004, 0x023000D4, 0xFFFF0004,
    0x023000FC, 0xFFFF0004, (u32) &data_022000fc, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004, 0x02100250, 0xFFFF0004,
    0x02100288, 0xFFFF0004, 0x01F80288,           0xFFFF0004, 0x01F802A0,           0xFFFF0004, 0x01E002A0, 0xFFFF0004,
    0x01E002B0, 0xFFFF0004, 0x017002B0,           0xFFFF0004, 0x017002A0,           0xFFFF0004, 0x016802A0, 0xFFFF0004,
    0x01680208, 0xFFFF0004, 0x01780208,           0xFFFF0004, 0x017801D8,           0xFFFF0004, 0x018001D8, 0xFFFF0004,
    0x01800148, 0xFFFF0004, 0x01700148,           0xFFFF0004, 0x01700130,           0xFFFF0004, 0x01600130, 0xFFFF0004,
    0x01600120, 0xFFFF0004, 0x01000120,           0xFFFF0004, 0x01000110,           0xFFFF0004, 0x00D80110, 0xFFFF0004,
    0x00D800F8, 0xFFFF0004, 0x00C000F8,           0xFFFF0004, 0x00C000C0,           0xFFFF0004, 0x00B800C0, 0xFFFF0004};
