/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020dc00c[];
extern u8 data_020dc014[];
extern u8 data_020dc01c[];
extern u8 data_020dc024[];
extern u8 data_020dc02c[];
extern u8 data_020dc034[];
extern u8 data_020dc03c[];
extern u8 func_020cd6f8[];
extern u8 func_020cd71c[];
extern u8 func_020cd768[];
extern u8 func_020cd890[];
extern u8 func_020cd8a8[];
extern u8 func_020cd950[];
extern u8 func_020cd9d8[];
extern u8 func_020cdc88[];
extern u8 func_020cddbc[];
extern u8 func_020cddd8[];
extern u8 func_020cde70[];
extern u8 func_020ce55c[];
extern u8 func_020ce7a8[];
extern u8 func_020cea88[];
extern u8 func_020cf088[];
extern u8 func_020cf7ec[];
extern u8 func_020d0010[];
extern u8 func_020d003c[];
extern u8 func_020d0080[];
extern u8 func_020d0198[];
extern u8 func_020d0200[];
extern u8 func_020d0218[];
extern u8 func_020d02d8[];
extern u8 func_020d075c[];
extern u8 func_020d19a8[];
extern u8 func_020d1a88[];
extern u8 func_020d1a98[];
extern u8 func_020d1e80[];
extern u8 func_020d1f48[];
extern u8 func_020d1fd0[];
extern u8 func_020d27c8[];
extern u8 func_020d2f14[];
extern u8 func_020d409c[];
extern u8 func_020d4764[];
extern u8 func_020d4a84[];
extern u8 func_020d5640[];
extern u8 func_020d58e4[];
extern u8 func_020d5a74[];
extern u8 func_020d5c34[];
extern u8 func_020d5cf0[];
extern u8 func_020d5f3c[];
extern u8 func_020d60b0[];
extern u8 func_020d60bc[];
extern u8 func_020d60c8[];
extern u8 func_020d6190[];
extern u8 func_020d61d0[];
extern u8 func_020d629c[];
extern u8 func_020d6420[];
extern u8 func_020d64bc[];
extern u8 func_020d6ca4[];
extern u8 func_020d6e24[];
extern u8 func_020d6ecc[];
extern u8 func_020d7668[];
extern u8 func_020da354[];
extern u8 func_020da3a4[];
extern u8 func_020da55c[];
extern u8 func_020da680[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc0e4[171] = {
    (u32) &func_020cd6f8, 0x00000025, 0x00100000,           (u32) &func_020cd71c, 0x0000004D, 0x00100100,
    (u32) &func_020cd768, 0x00000129, 0x00200300,           (u32) &func_020cd890, 0x00000019, 0x00000000,
    (u32) &func_020cd8a8, 0x00000069, 0x00403F00,           (u32) &func_020cd950, 0x00000089, 0x00200300,
    (u32) &func_020cd9d8, 0x000002B1, 0x0060FF00,           (u32) &func_020cdc88, 0x000000E9, 0x00100100,
    (u32) &func_020cddbc, 0x0000001D, 0x00100000,           (u32) &func_020cddd8, 0x00000079, 0x00403F00,
    (u32) &func_020cde70, 0x00000015, 0x00100100,           (u32) &func_020ce55c, 0x0000024D, 0x0090FF20,
    (u32) &func_020ce7a8, 0x000002E1, 0x00A0FF20,           (u32) &func_020cea88, 0x000004DD, 0x00F07F20,
    (u32) &func_020cf088, 0x00000765, 0x00C0FF20,           (u32) &func_020cf7ec, 0x00000824, (u32) &data_020dc00c,
    (u32) &func_020d0010, 0x0000002D, 0x00200300,           (u32) &func_020d003c, 0x00000045, 0x00200300,
    (u32) &func_020d0080, 0x00000119, 0x00300120,           (u32) &func_020d0198, 0x00000069, 0x00300300,
    (u32) &func_020d0200, 0x00000019, 0x00000000,           (u32) &func_020d0218, 0x0000002D, 0x00300020,
    (u32) &func_020d02d8, 0x00000131, 0x00200300,           (u32) &func_020d075c, 0x0000124C, (u32) &data_020dc014,
    (u32) &func_020d19a8, 0x000000E1, 0x00500F00,           (u32) &func_020d1a88, 0x00000011, 0x00000000,
    (u32) &func_020d1a98, 0x000003E9, 0x0060FF00,           (u32) &func_020d1e80, 0x000000C9, 0x00600300,
    (u32) &func_020d1f48, 0x00000015, 0x00000000,           (u32) &func_020d1fd0, 0x000007F9, 0x0080FF20,
    (u32) &func_020d27c8, 0x0000074D, 0x0090FF20,           (u32) &func_020d2f14, 0x00001188, (u32) &data_020dc01c,
    (u32) &func_020d409c, 0x000006C8, (u32) &data_020dc024, (u32) &func_020d4764, 0x00000321, 0x0080FF20,
    (u32) &func_020d4a84, 0x00000BBC, (u32) &data_020dc02c, (u32) &func_020d5640, 0x0000027D, 0x0080FF20,
    (u32) &func_020d58e4, 0x00000171, 0x00500020,           (u32) &func_020d5a74, 0x000001C1, 0x00603F20,
    (u32) &func_020d5c34, 0x000000BD, 0x00300120,           (u32) &func_020d5cf0, 0x0000024D, 0x00300120,
    (u32) &func_020d5f3c, 0x00000175, 0x00500020,           (u32) &func_020d60b0, 0x0000000D, 0x00000000,
    (u32) &func_020d60bc, 0x0000000D, 0x00000000,           (u32) &func_020d60c8, 0x0000000D, 0x00000000,
    (u32) &func_020d6190, 0x00000041, 0x00200300,           (u32) &func_020d61d0, 0x000000CD, 0x0050FF00,
    (u32) &func_020d629c, 0x00000185, 0x00D0FF00,           (u32) &func_020d6420, 0x0000009D, 0x00100000,
    (u32) &func_020d64bc, 0x00000385, 0x00B00300,           (u32) &func_020d6ca4, 0x00000181, 0x00E01F00,
    (u32) &func_020d6e24, 0x000000A9, 0x00200300,           (u32) &func_020d6ecc, 0x00000624, (u32) &data_020dc034,
    (u32) &func_020d7668, 0x0000002D, 0x00200100,           (u32) &func_020da354, 0x00000051, 0x00300F00,
    (u32) &func_020da3a4, 0x00000035, 0x00200700,           (u32) &func_020da55c, 0x00000109, 0x00503F00,
    (u32) &func_020da680, 0x00000388, (u32) &data_020dc03c,
};
