/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02167570[];
extern u8 data_02167580[];
extern u8 data_021675a0[];
extern u8 data_021675a8[];
extern u8 data_021675b0[];
extern u8 data_021675e0[];
extern u8 data_02167600[];
extern u8 data_022000fc[];
extern u8 data_02200250[];

const u32 data_021676d4[16] = {0x013805D8, 0xFFFF0004, 0x012805D8, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004,
                               0x01180460, 0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_02167714[21] = {0x00000006, 0x00000020, (u32) &data_02167570, 0x00000008, 0x0000001B, (u32) &data_021675a0,
                               0x0000000D, 0x00000019, (u32) &data_02167600, 0x00000013, 0x00000002, (u32) &data_021675e0,
                               0xFFFFFFFF, 0x00000002, (u32) &data_021675b0, 0x00000016, 0x00000002, (u32) &data_021675a8,
                               0xFFFFFFFF, 0x00000020, (u32) &data_02167580};
const u32 data_02167768[26] = {0x000005C8, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x00600590, 0xFFFF0004,
                               0x00880590, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01280578,
                               0xFFFF0004, 0x012805D8, 0xFFFF0004, 0x013805D8, 0xFFFF0004};
const u32 data_021677d0[28] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01180578, 0xFFFF0004, 0x00880578, 0xFFFF0004, 0x00880590, 0xFFFF0004,
                               0x00600590, 0xFFFF0004, 0x006005A0, 0xFFFF0004, 0x004805A0, 0xFFFF0004, 0x004805B0,
                               0xFFFF0004, 0x002805B0, 0xFFFF0004, 0x002805C8, 0xFFFF0004, 0x000005C8, 0xFFFF0004};
const u32 data_02167840[30] = {0x015002D8,           0xFFFF0004, 0x015002B0, 0xFFFF0004, 0x01E002B0,           0xFFFF0004,
                               0x01E002A0,           0xFFFF0004, 0x01F802A0, 0xFFFF0004, 0x01F80288,           0xFFFF0004,
                               0x02100288,           0xFFFF0004, 0x02100250, 0xFFFF0004, (u32) &data_02200250, 0xFFFF0004,
                               (u32) &data_022000fc, 0xFFFF0004, 0x023000FC, 0xFFFF0004, 0x023000D4,           0xFFFF0004,
                               0x024800D4,           0xFFFF0004, 0x024800BC, 0xFFFF0004, 0x029000BC,           0xFFFF0004};
