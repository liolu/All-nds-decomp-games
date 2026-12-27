/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02170f94[];
extern u8 data_02170fac[];
extern u8 data_02170fbc[];
extern u8 data_02170fc4[];
extern u8 data_0217100c[];
extern u8 data_0217101c[];
extern u8 data_021710b4[];
extern u8 data_021710d4[];
extern u8 data_02171234[];

const u32 data_02171ac8[24] = {0x011805D8, 0xFFFF0004, 0x012805D8, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x00880578, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00600590, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x004805A0, 0xFFFF0004,
                               0x004805B0, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x000005C8, 0xFFFF0004};
const u32 data_02171b28[27] = {0x00000006, 0x00000018, (u32) &data_02170fac, 0x00000008, 0x00000002, (u32) &data_021710b4,
                               0xFFFFFFFF, 0x00000008, (u32) &data_0217100c, 0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02171234,
                               0x00000010, 0x00000008, (u32) &data_021710d4, 0xFFFFFFFF, 0x00000002, (u32) &data_0217101c,
                               0xFFFFFFFF, 0x00000019, (u32) &data_02170fbc, 0x00000015, 0x00000002, (u32) &data_02170fc4,
                               0xFFFFFFFF, 0x00000018, (u32) &data_02170f94};
