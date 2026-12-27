/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02165510[];
extern u8 data_02165518[];
extern u8 data_02165548[];
extern u8 data_02165568[];
extern u8 data_021655a8[];
extern u8 data_021655c8[];

const u32 data_021657d8[16] = {0x00A00170, 0xFFFF0004, 0x00A001B8, 0xFFFF0004, 0x006801B8, 0xFFFF0004, 0x00680228, 0xFFFF0004,
                               0x01080228, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02165818[18] = {0x00000006, 0x00000030, (u32) &data_02165548, 0x0000000A, 0x00000001, (u32) &data_021655a8,
                               0xFFFFFFFF, 0x00000001, (u32) &data_021655c8, 0x00000011, 0x00000001, (u32) &data_02165510,
                               0xFFFFFFFF, 0x00000030, (u32) &data_02165518, 0x00000015, 0x00000030, (u32) &data_02165568};
