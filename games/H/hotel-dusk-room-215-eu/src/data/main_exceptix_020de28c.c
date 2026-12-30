/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020de1b4[];
extern u8 data_020de1bc[];
extern u8 data_020de1c4[];
extern u8 data_020de1cc[];
extern u8 data_020de1d4[];
extern u8 data_020de1dc[];
extern u8 data_020de1e4[];
extern u8 func_020cf8a0[];
extern u8 func_020cf8c4[];
extern u8 func_020cf910[];
extern u8 func_020cfa38[];
extern u8 func_020cfa50[];
extern u8 func_020cfaf8[];
extern u8 func_020cfb80[];
extern u8 func_020cfe30[];
extern u8 func_020cff64[];
extern u8 func_020cff80[];
extern u8 func_020d0018[];
extern u8 func_020d0704[];
extern u8 func_020d0950[];
extern u8 func_020d0c30[];
extern u8 func_020d1230[];
extern u8 func_020d1994[];
extern u8 func_020d21b8[];
extern u8 func_020d21e4[];
extern u8 func_020d2228[];
extern u8 func_020d2340[];
extern u8 func_020d23a8[];
extern u8 func_020d23c0[];
extern u8 func_020d2480[];
extern u8 func_020d2904[];
extern u8 func_020d3b50[];
extern u8 func_020d3c30[];
extern u8 func_020d3c40[];
extern u8 func_020d4028[];
extern u8 func_020d40f0[];
extern u8 func_020d4178[];
extern u8 func_020d4970[];
extern u8 func_020d50bc[];
extern u8 func_020d6244[];
extern u8 func_020d690c[];
extern u8 func_020d6c2c[];
extern u8 func_020d77e8[];
extern u8 func_020d7a8c[];
extern u8 func_020d7c1c[];
extern u8 func_020d7ddc[];
extern u8 func_020d7e98[];
extern u8 func_020d80e4[];
extern u8 func_020d8258[];
extern u8 func_020d8264[];
extern u8 func_020d8270[];
extern u8 func_020d8338[];
extern u8 func_020d8378[];
extern u8 func_020d8444[];
extern u8 func_020d85c8[];
extern u8 func_020d8664[];
extern u8 func_020d8e4c[];
extern u8 func_020d8fcc[];
extern u8 func_020d9074[];
extern u8 func_020d9810[];
extern u8 func_020dc4fc[];
extern u8 func_020dc54c[];
extern u8 func_020dc704[];
extern u8 func_020dc828[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020de28c[171] = {
    (u32) &func_020cf8a0, 0x00000025, 0x00100000,           (u32) &func_020cf8c4, 0x0000004D, 0x00100100,
    (u32) &func_020cf910, 0x00000129, 0x00200300,           (u32) &func_020cfa38, 0x00000019, 0x00000000,
    (u32) &func_020cfa50, 0x00000069, 0x00403F00,           (u32) &func_020cfaf8, 0x00000089, 0x00200300,
    (u32) &func_020cfb80, 0x000002B1, 0x0060FF00,           (u32) &func_020cfe30, 0x000000E9, 0x00100100,
    (u32) &func_020cff64, 0x0000001D, 0x00100000,           (u32) &func_020cff80, 0x00000079, 0x00403F00,
    (u32) &func_020d0018, 0x00000015, 0x00100100,           (u32) &func_020d0704, 0x0000024D, 0x0090FF20,
    (u32) &func_020d0950, 0x000002E1, 0x00A0FF20,           (u32) &func_020d0c30, 0x000004DD, 0x00F07F20,
    (u32) &func_020d1230, 0x00000765, 0x00C0FF20,           (u32) &func_020d1994, 0x00000824, (u32) &data_020de1b4,
    (u32) &func_020d21b8, 0x0000002D, 0x00200300,           (u32) &func_020d21e4, 0x00000045, 0x00200300,
    (u32) &func_020d2228, 0x00000119, 0x00300120,           (u32) &func_020d2340, 0x00000069, 0x00300300,
    (u32) &func_020d23a8, 0x00000019, 0x00000000,           (u32) &func_020d23c0, 0x0000002D, 0x00300020,
    (u32) &func_020d2480, 0x00000131, 0x00200300,           (u32) &func_020d2904, 0x0000124C, (u32) &data_020de1bc,
    (u32) &func_020d3b50, 0x000000E1, 0x00500F00,           (u32) &func_020d3c30, 0x00000011, 0x00000000,
    (u32) &func_020d3c40, 0x000003E9, 0x0060FF00,           (u32) &func_020d4028, 0x000000C9, 0x00600300,
    (u32) &func_020d40f0, 0x00000015, 0x00000000,           (u32) &func_020d4178, 0x000007F9, 0x0080FF20,
    (u32) &func_020d4970, 0x0000074D, 0x0090FF20,           (u32) &func_020d50bc, 0x00001188, (u32) &data_020de1c4,
    (u32) &func_020d6244, 0x000006C8, (u32) &data_020de1cc, (u32) &func_020d690c, 0x00000321, 0x0080FF20,
    (u32) &func_020d6c2c, 0x00000BBC, (u32) &data_020de1d4, (u32) &func_020d77e8, 0x0000027D, 0x0080FF20,
    (u32) &func_020d7a8c, 0x00000171, 0x00500020,           (u32) &func_020d7c1c, 0x000001C1, 0x00603F20,
    (u32) &func_020d7ddc, 0x000000BD, 0x00300120,           (u32) &func_020d7e98, 0x0000024D, 0x00300120,
    (u32) &func_020d80e4, 0x00000175, 0x00500020,           (u32) &func_020d8258, 0x0000000D, 0x00000000,
    (u32) &func_020d8264, 0x0000000D, 0x00000000,           (u32) &func_020d8270, 0x0000000D, 0x00000000,
    (u32) &func_020d8338, 0x00000041, 0x00200300,           (u32) &func_020d8378, 0x000000CD, 0x0050FF00,
    (u32) &func_020d8444, 0x00000185, 0x00D0FF00,           (u32) &func_020d85c8, 0x0000009D, 0x00100000,
    (u32) &func_020d8664, 0x00000385, 0x00B00300,           (u32) &func_020d8e4c, 0x00000181, 0x00E01F00,
    (u32) &func_020d8fcc, 0x000000A9, 0x00200300,           (u32) &func_020d9074, 0x00000624, (u32) &data_020de1dc,
    (u32) &func_020d9810, 0x0000002D, 0x00200100,           (u32) &func_020dc4fc, 0x00000051, 0x00300F00,
    (u32) &func_020dc54c, 0x00000035, 0x00200700,           (u32) &func_020dc704, 0x00000109, 0x00503F00,
    (u32) &func_020dc828, 0x00000388, (u32) &data_020de1e4,
};
