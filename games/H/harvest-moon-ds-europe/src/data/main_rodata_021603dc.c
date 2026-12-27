/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02160008[];
extern u8 data_02160018[];
extern u8 data_02160038[];
extern u8 data_02160048[];
extern u8 data_02160050[];
extern u8 data_02160078[];
extern u8 data_02160080[];
extern u8 data_02160090[];
extern u8 data_021600c8[];
extern u8 data_021600f8[];
extern u8 data_02160170[];
extern u8 data_021601a8[];
extern u8 data_021601b4[];
extern u8 data_021601c0[];
extern u8 data_021601cc[];
extern u8 data_021601d8[];
extern u8 data_021601e4[];
extern u8 data_021601f0[];
extern u8 data_021601fc[];
extern u8 data_02160208[];
extern u8 data_02160214[];
extern u8 data_02160220[];
extern u8 data_0216022c[];
extern u8 data_02160238[];
extern u8 data_02160244[];
extern u8 data_02160250[];
extern u8 data_0216025c[];
extern u8 data_02160268[];
extern u8 data_02160274[];
extern u8 data_02160280[];

const u32 data_021603dc[20] = {0x01800510, 0xFFFF0004, 0x00E00510, 0xFFFF0004, 0x00E004F0, 0xFFFF0004, 0x009004F0,
                               0xFFFF0004, 0x009003D0, 0xFFFF0004, 0x008803D0, 0xFFFF0004, 0x00880370, 0xFFFF0004,
                               0x00380370, 0xFFFF0004, 0x0038035C, 0xFFFF0004, 0x0000035C, 0xFFFF0004};
const u32 data_0216042c[28] = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x00C00360, 0xFFFF0004,
                               0x00C00400, 0xFFFF0004, 0x00A80400, 0xFFFF0004, 0x00A80490, 0xFFFF0004, 0x00880490,
                               0xFFFF0004, 0x008804D0, 0xFFFF0004, 0x007004D0, 0xFFFF0004, 0x00700510, 0xFFFF0004};
const u32 data_0216049c[33] = {0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_021600c8, 0x001E0009, 0x00000008, (u32) &data_02160038,
                               0xFFFFFFFF, 0x00000006, (u32) &data_021600f8, 0xFFFFFFFF, 0x00000006, (u32) &data_02160078,
                               0x001E0010, 0x00000006, (u32) &data_02160080, 0xFFFFFFFF, 0x00000008, (u32) &data_02160090,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02160018, 0xFFFFFFFF, 0x00000016, (u32) &data_02160048,
                               0x00050016, 0x00000002, (u32) &data_02160170, 0xFFFFFFFF, 0x00000008, (u32) &data_02160050,
                               0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02160008};
const u32 data_02160520[63] = {(u32) &data_0216049c, 0xFFFFFF07, 0x0000000B, (u32) &data_021601c0, 0xFF110211, 0x00000001,
                               (u32) &data_021601cc, 0xFF120311, 0x00000001, (u32) &data_021601e4, 0xFF140511, 0x00000001,
                               (u32) &data_021601f0, 0xFF150611, 0x00000001, (u32) &data_02160208, 0xFF160711, 0x00000001,
                               (u32) &data_02160220, 0xFF170811, 0x00000001, (u32) &data_02160244, 0xFF180911, 0x00000001,
                               (u32) &data_0216025c, 0xFF190A11, 0x00000001, (u32) &data_02160274, 0xFF1A0B11, 0x00000001,
                               (u32) &data_021601a8, 0xFF1B0C11, 0x00000001, (u32) &data_021601d8, 0xFF1C0D11, 0x00000001,
                               (u32) &data_021601fc, 0xFF1D0E11, 0x00000001, (u32) &data_0216022c, 0xFF1E0F11, 0x00000001,
                               (u32) &data_02160268, 0xFF1F1011, 0x00000001, (u32) &data_021601b4, 0xFF201111, 0x00000001,
                               (u32) &data_02160214, 0xFF221311, 0x00000001, (u32) &data_02160280, 0xFF130411, 0x00000001,
                               (u32) &data_02160238, 0xFF211211, 0x00000001, (u32) &data_02160250, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
