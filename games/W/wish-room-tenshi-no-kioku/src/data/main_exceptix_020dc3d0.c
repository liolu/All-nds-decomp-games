/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020dc2f8[];
extern u8 data_020dc300[];
extern u8 data_020dc308[];
extern u8 data_020dc310[];
extern u8 data_020dc318[];
extern u8 data_020dc320[];
extern u8 data_020dc328[];
extern u8 func_020cd9e4[];
extern u8 func_020cda08[];
extern u8 func_020cda54[];
extern u8 func_020cdb7c[];
extern u8 func_020cdb94[];
extern u8 func_020cdc3c[];
extern u8 func_020cdcc4[];
extern u8 func_020cdf74[];
extern u8 func_020ce0a8[];
extern u8 func_020ce0c4[];
extern u8 func_020ce15c[];
extern u8 func_020ce848[];
extern u8 func_020cea94[];
extern u8 func_020ced74[];
extern u8 func_020cf374[];
extern u8 func_020cfad8[];
extern u8 func_020d02fc[];
extern u8 func_020d0328[];
extern u8 func_020d036c[];
extern u8 func_020d0484[];
extern u8 func_020d04ec[];
extern u8 func_020d0504[];
extern u8 func_020d05c4[];
extern u8 func_020d0a48[];
extern u8 func_020d1c94[];
extern u8 func_020d1d74[];
extern u8 func_020d1d84[];
extern u8 func_020d216c[];
extern u8 func_020d2234[];
extern u8 func_020d22bc[];
extern u8 func_020d2ab4[];
extern u8 func_020d3200[];
extern u8 func_020d4388[];
extern u8 func_020d4a50[];
extern u8 func_020d4d70[];
extern u8 func_020d592c[];
extern u8 func_020d5bd0[];
extern u8 func_020d5d60[];
extern u8 func_020d5f20[];
extern u8 func_020d5fdc[];
extern u8 func_020d6228[];
extern u8 func_020d639c[];
extern u8 func_020d63a8[];
extern u8 func_020d63b4[];
extern u8 func_020d647c[];
extern u8 func_020d64bc[];
extern u8 func_020d6588[];
extern u8 func_020d670c[];
extern u8 func_020d67a8[];
extern u8 func_020d6f90[];
extern u8 func_020d7110[];
extern u8 func_020d71b8[];
extern u8 func_020d7954[];
extern u8 func_020da640[];
extern u8 func_020da690[];
extern u8 func_020da848[];
extern u8 func_020da96c[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc3d0[171] = {
    (u32) &func_020cd9e4, 0x00000025, 0x00100000,           (u32) &func_020cda08, 0x0000004D, 0x00100100,
    (u32) &func_020cda54, 0x00000129, 0x00200300,           (u32) &func_020cdb7c, 0x00000019, 0x00000000,
    (u32) &func_020cdb94, 0x00000069, 0x00403F00,           (u32) &func_020cdc3c, 0x00000089, 0x00200300,
    (u32) &func_020cdcc4, 0x000002B1, 0x0060FF00,           (u32) &func_020cdf74, 0x000000E9, 0x00100100,
    (u32) &func_020ce0a8, 0x0000001D, 0x00100000,           (u32) &func_020ce0c4, 0x00000079, 0x00403F00,
    (u32) &func_020ce15c, 0x00000015, 0x00100100,           (u32) &func_020ce848, 0x0000024D, 0x0090FF20,
    (u32) &func_020cea94, 0x000002E1, 0x00A0FF20,           (u32) &func_020ced74, 0x000004DD, 0x00F07F20,
    (u32) &func_020cf374, 0x00000765, 0x00C0FF20,           (u32) &func_020cfad8, 0x00000824, (u32) &data_020dc2f8,
    (u32) &func_020d02fc, 0x0000002D, 0x00200300,           (u32) &func_020d0328, 0x00000045, 0x00200300,
    (u32) &func_020d036c, 0x00000119, 0x00300120,           (u32) &func_020d0484, 0x00000069, 0x00300300,
    (u32) &func_020d04ec, 0x00000019, 0x00000000,           (u32) &func_020d0504, 0x0000002D, 0x00300020,
    (u32) &func_020d05c4, 0x00000131, 0x00200300,           (u32) &func_020d0a48, 0x0000124C, (u32) &data_020dc300,
    (u32) &func_020d1c94, 0x000000E1, 0x00500F00,           (u32) &func_020d1d74, 0x00000011, 0x00000000,
    (u32) &func_020d1d84, 0x000003E9, 0x0060FF00,           (u32) &func_020d216c, 0x000000C9, 0x00600300,
    (u32) &func_020d2234, 0x00000015, 0x00000000,           (u32) &func_020d22bc, 0x000007F9, 0x0080FF20,
    (u32) &func_020d2ab4, 0x0000074D, 0x0090FF20,           (u32) &func_020d3200, 0x00001188, (u32) &data_020dc308,
    (u32) &func_020d4388, 0x000006C8, (u32) &data_020dc310, (u32) &func_020d4a50, 0x00000321, 0x0080FF20,
    (u32) &func_020d4d70, 0x00000BBC, (u32) &data_020dc318, (u32) &func_020d592c, 0x0000027D, 0x0080FF20,
    (u32) &func_020d5bd0, 0x00000171, 0x00500020,           (u32) &func_020d5d60, 0x000001C1, 0x00603F20,
    (u32) &func_020d5f20, 0x000000BD, 0x00300120,           (u32) &func_020d5fdc, 0x0000024D, 0x00300120,
    (u32) &func_020d6228, 0x00000175, 0x00500020,           (u32) &func_020d639c, 0x0000000D, 0x00000000,
    (u32) &func_020d63a8, 0x0000000D, 0x00000000,           (u32) &func_020d63b4, 0x0000000D, 0x00000000,
    (u32) &func_020d647c, 0x00000041, 0x00200300,           (u32) &func_020d64bc, 0x000000CD, 0x0050FF00,
    (u32) &func_020d6588, 0x00000185, 0x00D0FF00,           (u32) &func_020d670c, 0x0000009D, 0x00100000,
    (u32) &func_020d67a8, 0x00000385, 0x00B00300,           (u32) &func_020d6f90, 0x00000181, 0x00E01F00,
    (u32) &func_020d7110, 0x000000A9, 0x00200300,           (u32) &func_020d71b8, 0x00000624, (u32) &data_020dc320,
    (u32) &func_020d7954, 0x0000002D, 0x00200100,           (u32) &func_020da640, 0x00000051, 0x00300F00,
    (u32) &func_020da690, 0x00000035, 0x00200700,           (u32) &func_020da848, 0x00000109, 0x00503F00,
    (u32) &func_020da96c, 0x00000388, (u32) &data_020dc328,
};
