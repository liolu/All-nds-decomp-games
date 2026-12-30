/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020dc460[];
extern u8 data_020dc468[];
extern u8 data_020dc470[];
extern u8 data_020dc478[];
extern u8 data_020dc480[];
extern u8 data_020dc488[];
extern u8 data_020dc490[];
extern u8 func_020cdb4c[];
extern u8 func_020cdb70[];
extern u8 func_020cdbbc[];
extern u8 func_020cdce4[];
extern u8 func_020cdcfc[];
extern u8 func_020cdda4[];
extern u8 func_020cde2c[];
extern u8 func_020ce0dc[];
extern u8 func_020ce210[];
extern u8 func_020ce22c[];
extern u8 func_020ce2c4[];
extern u8 func_020ce9b0[];
extern u8 func_020cebfc[];
extern u8 func_020ceedc[];
extern u8 func_020cf4dc[];
extern u8 func_020cfc40[];
extern u8 func_020d0464[];
extern u8 func_020d0490[];
extern u8 func_020d04d4[];
extern u8 func_020d05ec[];
extern u8 func_020d0654[];
extern u8 func_020d066c[];
extern u8 func_020d072c[];
extern u8 func_020d0bb0[];
extern u8 func_020d1dfc[];
extern u8 func_020d1edc[];
extern u8 func_020d1eec[];
extern u8 func_020d22d4[];
extern u8 func_020d239c[];
extern u8 func_020d2424[];
extern u8 func_020d2c1c[];
extern u8 func_020d3368[];
extern u8 func_020d44f0[];
extern u8 func_020d4bb8[];
extern u8 func_020d4ed8[];
extern u8 func_020d5a94[];
extern u8 func_020d5d38[];
extern u8 func_020d5ec8[];
extern u8 func_020d6088[];
extern u8 func_020d6144[];
extern u8 func_020d6390[];
extern u8 func_020d6504[];
extern u8 func_020d6510[];
extern u8 func_020d651c[];
extern u8 func_020d65e4[];
extern u8 func_020d6624[];
extern u8 func_020d66f0[];
extern u8 func_020d6874[];
extern u8 func_020d6910[];
extern u8 func_020d70f8[];
extern u8 func_020d7278[];
extern u8 func_020d7320[];
extern u8 func_020d7abc[];
extern u8 func_020da7a8[];
extern u8 func_020da7f8[];
extern u8 func_020da9b0[];
extern u8 func_020daad4[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc538[171] = {
    (u32) &func_020cdb4c, 0x00000025, 0x00100000,           (u32) &func_020cdb70, 0x0000004D, 0x00100100,
    (u32) &func_020cdbbc, 0x00000129, 0x00200300,           (u32) &func_020cdce4, 0x00000019, 0x00000000,
    (u32) &func_020cdcfc, 0x00000069, 0x00403F00,           (u32) &func_020cdda4, 0x00000089, 0x00200300,
    (u32) &func_020cde2c, 0x000002B1, 0x0060FF00,           (u32) &func_020ce0dc, 0x000000E9, 0x00100100,
    (u32) &func_020ce210, 0x0000001D, 0x00100000,           (u32) &func_020ce22c, 0x00000079, 0x00403F00,
    (u32) &func_020ce2c4, 0x00000015, 0x00100100,           (u32) &func_020ce9b0, 0x0000024D, 0x0090FF20,
    (u32) &func_020cebfc, 0x000002E1, 0x00A0FF20,           (u32) &func_020ceedc, 0x000004DD, 0x00F07F20,
    (u32) &func_020cf4dc, 0x00000765, 0x00C0FF20,           (u32) &func_020cfc40, 0x00000824, (u32) &data_020dc460,
    (u32) &func_020d0464, 0x0000002D, 0x00200300,           (u32) &func_020d0490, 0x00000045, 0x00200300,
    (u32) &func_020d04d4, 0x00000119, 0x00300120,           (u32) &func_020d05ec, 0x00000069, 0x00300300,
    (u32) &func_020d0654, 0x00000019, 0x00000000,           (u32) &func_020d066c, 0x0000002D, 0x00300020,
    (u32) &func_020d072c, 0x00000131, 0x00200300,           (u32) &func_020d0bb0, 0x0000124C, (u32) &data_020dc468,
    (u32) &func_020d1dfc, 0x000000E1, 0x00500F00,           (u32) &func_020d1edc, 0x00000011, 0x00000000,
    (u32) &func_020d1eec, 0x000003E9, 0x0060FF00,           (u32) &func_020d22d4, 0x000000C9, 0x00600300,
    (u32) &func_020d239c, 0x00000015, 0x00000000,           (u32) &func_020d2424, 0x000007F9, 0x0080FF20,
    (u32) &func_020d2c1c, 0x0000074D, 0x0090FF20,           (u32) &func_020d3368, 0x00001188, (u32) &data_020dc470,
    (u32) &func_020d44f0, 0x000006C8, (u32) &data_020dc478, (u32) &func_020d4bb8, 0x00000321, 0x0080FF20,
    (u32) &func_020d4ed8, 0x00000BBC, (u32) &data_020dc480, (u32) &func_020d5a94, 0x0000027D, 0x0080FF20,
    (u32) &func_020d5d38, 0x00000171, 0x00500020,           (u32) &func_020d5ec8, 0x000001C1, 0x00603F20,
    (u32) &func_020d6088, 0x000000BD, 0x00300120,           (u32) &func_020d6144, 0x0000024D, 0x00300120,
    (u32) &func_020d6390, 0x00000175, 0x00500020,           (u32) &func_020d6504, 0x0000000D, 0x00000000,
    (u32) &func_020d6510, 0x0000000D, 0x00000000,           (u32) &func_020d651c, 0x0000000D, 0x00000000,
    (u32) &func_020d65e4, 0x00000041, 0x00200300,           (u32) &func_020d6624, 0x000000CD, 0x0050FF00,
    (u32) &func_020d66f0, 0x00000185, 0x00D0FF00,           (u32) &func_020d6874, 0x0000009D, 0x00100000,
    (u32) &func_020d6910, 0x00000385, 0x00B00300,           (u32) &func_020d70f8, 0x00000181, 0x00E01F00,
    (u32) &func_020d7278, 0x000000A9, 0x00200300,           (u32) &func_020d7320, 0x00000624, (u32) &data_020dc488,
    (u32) &func_020d7abc, 0x0000002D, 0x00200100,           (u32) &func_020da7a8, 0x00000051, 0x00300F00,
    (u32) &func_020da7f8, 0x00000035, 0x00200700,           (u32) &func_020da9b0, 0x00000109, 0x00503F00,
    (u32) &func_020daad4, 0x00000388, (u32) &data_020dc490,
};
