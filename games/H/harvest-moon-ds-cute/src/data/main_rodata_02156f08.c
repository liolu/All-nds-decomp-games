/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02156b38[];
extern u8 data_02156b40[];
extern u8 data_02156b48[];
extern u8 data_02156b58[];
extern u8 data_02156ca8[];
extern u8 data_02156cb8[];
extern u8 data_02156cc8[];
extern u8 data_02156cd4[];
extern u8 data_02156d30[];
extern u8 data_02156d48[];
extern u8 data_02156d60[];
extern u8 data_021570cc[];
extern u8 data_02157144[];

const u32 data_02156f08[12] = {0x008101B0, 0xFFFF0004, 0x005801B0, 0xFFFF0004, 0x00580168, 0xFFFF0004,
                               0x00480168, 0xFFFF0004, 0x00480100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
const u32 data_02156f38[18] = {0x00000006, 0x00000020, (u32) &data_02156b40, 0x00000008, 0x00000019, (u32) &data_02156b48,
                               0x001E0010, 0x00000002, (u32) &data_02156b58, 0xFFFFFFFF, 0x00000016, (u32) &data_02156b38,
                               0x00140016, 0x00000002, (u32) &data_02156cb8, 0xFFFFFFFF, 0x00000020, (u32) &data_02156ca8};
const u32 data_02156f80[27] = {(u32) &data_021570cc, 0xFFFF000F, 0x0000000A, (u32) &data_02156f38, 0xFFFF010F, 0x00000006,
                               (u32) &data_02156cd4, 0xFFFFFF08, 0x00000001, (u32) &data_02156d48, 0xFF05FF00, 0x00000002,
                               (u32) &data_02157144, 0xFF05000F, 0x0000000C, (u32) &data_02156d30, 0xFF05010F, 0x00000002,
                               (u32) &data_02156cc8, 0xFF05FF0D, 0x00000001, (u32) &data_02156d60, 0xFF05FF08, 0x00000002,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_02156fec[28] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E004A0, 0xFFFF0004, 0x009804A0,
                               0xFFFF0004, 0x009804C0, 0xFFFF0004, 0x008004C0, 0xFFFF0004, 0x008004E8, 0xFFFF0004,
                               0x007804E8, 0xFFFF0004, 0x00780518, 0xFFFF0004, 0x00680518, 0xFFFF0004, 0x00680530,
                               0xFFFF0004, 0x00300530, 0xFFFF0004, 0x00300514, 0xFFFF0004, 0x00000514, 0xFFFF0004};
