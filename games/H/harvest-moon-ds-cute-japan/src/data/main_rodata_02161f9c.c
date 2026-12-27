/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0219075c[];
extern u8 data_02190768[];
extern u8 data_02190774[];
extern u8 data_02190780[];
extern u8 data_0219078c[];
extern u8 data_0219079c[];
extern u8 data_021907ac[];
extern u8 data_02190808[];
extern u8 data_0219080c[];
extern u8 data_02190810[];
extern u8 data_02190814[];
extern u8 data_02190818[];
extern u8 data_0219081c[];
extern u8 data_02190820[];
extern u8 data_02190824[];
extern u8 data_02190828[];
extern u8 data_0219082c[];
extern u8 data_02190830[];
extern u8 data_02190834[];
extern u8 data_02190838[];
extern u8 data_0219083c[];
extern u8 data_02190840[];
extern u8 data_02190844[];
extern u8 data_02190848[];
extern u8 data_0219084c[];
extern u8 data_02190850[];
extern u8 data_0219085c[];
extern u8 data_02190868[];
extern u8 data_02190874[];
extern u8 data_02190880[];
extern u8 data_0219088c[];
extern u8 data_02190898[];

const u32 data_02161f9c[48]  = {(u32) &data_02190768, 0x0000001C, 0x00000000, 0x00000001, 0x0000000A, 0xFFFFFFFF,
                                (u32) &data_02190774, 0x00000009, 0x00000000, 0x00000001, 0x000003E8, 0xFFFFFFFF,
                                (u32) &data_02190780, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x000005DC, 0xFFFFFFFF,
                                (u32) &data_0219075c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
                                (u32) &data_0219079c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x000007D0, 0x00000001,
                                (u32) &data_0219078c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0x00000002,
                                (u32) &data_021907ac, 0x0000012E, 0x00000000, 0x00000000, 0x000003E8, 0x00000003,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
const u32 data_0216205c[156] = {(u32) &data_0219080c, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x000000C8, 0x0000008C,
                                (u32) &data_02190848, 0xFFFFFFFF, 0x00000001, 0x00000000, 0x000000C8, 0x0000008D,
                                (u32) &data_02190834, 0xFFFFFFFF, 0x00000002, 0x00000000, 0x000000C8, 0x0000008E,
                                (u32) &data_02190810, 0xFFFFFFFF, 0x00000003, 0x00000000, 0x000000C8, 0x0000008F,
                                (u32) &data_0219084c, 0xFFFFFFFF, 0x00000004, 0x00000000, 0x000000C8, 0x00000090,
                                (u32) &data_02190814, 0xFFFFFFFF, 0x00000005, 0x00000000, 0x000000C8, 0x00000091,
                                (u32) &data_02190844, 0xFFFFFFFF, 0x00000006, 0x00000000, 0x000000C8, 0x00000092,
                                (u32) &data_02190838, 0xFFFFFFFF, 0x00000007, 0x00000000, 0x000000C8, 0x00000093,
                                (u32) &data_02190820, 0xFFFFFFFF, 0x00000008, 0x00000000, 0x000000C8, 0x00000094,
                                (u32) &data_02190830, 0xFFFFFFFF, 0x00000009, 0x00000000, 0x000000C8, 0x00000095,
                                (u32) &data_02190840, 0xFFFFFFFF, 0x0000000A, 0x00000000, 0x000000C8, 0x00000096,
                                (u32) &data_0219081c, 0xFFFFFFFF, 0x0000000B, 0x00000000, 0x000000C8, 0x00000097,
                                (u32) &data_0219083c, 0xFFFFFFFF, 0x0000000C, 0x00000000, 0x000000C8, 0x00000098,
                                (u32) &data_02190818, 0xFFFFFFFF, 0x0000000D, 0x00000000, 0x000000C8, 0x00000099,
                                (u32) &data_02190824, 0xFFFFFFFF, 0x0000000E, 0x00000000, 0x000000C8, 0x0000009A,
                                (u32) &data_0219082c, 0xFFFFFFFF, 0x0000000F, 0x00000000, 0x000000C8, 0x0000009B,
                                (u32) &data_02190828, 0xFFFFFFFF, 0x00000010, 0x00000000, 0x000000C8, 0x0000009C,
                                (u32) &data_02190808, 0xFFFFFFFF, 0x00000011, 0x00000000, 0x000000C8, 0x0000009D,
                                (u32) &data_02190874, 0xFFFFFFFF, 0x00000000, 0x00000001, 0x000007D0, 0x0000009E,
                                (u32) &data_02190880, 0xFFFFFFFF, 0x00000001, 0x00000001, 0x000007D0, 0x0000009F,
                                (u32) &data_0219088c, 0xFFFFFFFF, 0x00000002, 0x00000001, 0x000007D0, 0x000000A0,
                                (u32) &data_02190850, 0xFFFFFFFF, 0x00000003, 0x00000001, 0x000007D0, 0x000000A1,
                                (u32) &data_0219085c, 0xFFFFFFFF, 0x00000004, 0x00000001, 0x000007D0, 0x000000A2,
                                (u32) &data_02190868, 0xFFFFFFFF, 0x00000005, 0x00000001, 0x000007D0, 0x000000A3,
                                (u32) &data_02190898, 0xFFFFFFFF, 0x00000006, 0x00000001, 0x000007D0, 0x000000A4,
                                0x00000000,           0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000, 0xFFFFFFFF};
