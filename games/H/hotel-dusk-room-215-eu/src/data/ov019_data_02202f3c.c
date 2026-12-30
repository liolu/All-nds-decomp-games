/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov019_02202f20[];
extern u8 data_ov019_02202f30[];
extern u8 data_ov019_02203048[];
extern u8 data_ov019_02203058[];
extern u8 func_ov019_022000c0[];
extern u8 func_ov019_022000ec[];
extern u8 func_ov019_0220016c[];
extern u8 func_ov019_02200474[];
extern u8 func_ov019_022005bc[];
extern u8 func_ov019_022006d8[];
extern u8 func_ov019_022006dc[];
extern u8 func_ov019_02200734[];
extern u8 func_ov019_0220073c[];
extern u8 func_ov019_02200754[];

u32 data_ov019_02202f3c[3]  = {(u32) &data_021009ec, (u32) &data_ov019_02203048, (u32) &data_ov019_02202f20};
u32 data_ov019_02202f48[10] = {
    (u32) &data_021009dc, (u32) &data_ov019_02203058, 0x00000000, 0x00000002, (u32) &data_ov019_02202f30,
    0x00000002,           (u32) &data_ov019_02202f3c, 0x00000C00, 0x00000000, (u32) &data_ov019_02202f48};
u32 data_ov019_02202f70[12] = {(u32) &func_ov019_022000c0,
                               (u32) &func_ov019_022000ec,
                               (u32) &func_ov019_0220016c,
                               (u32) &func_ov019_02200474,
                               (u32) &func_ov019_022005bc,
                               (u32) &func_ov019_022006d8,
                               (u32) &func_ov019_02200734,
                               (u32) &func_ov019_0220073c,
                               (u32) &func_ov019_02200754,
                               (u32) &func_ov019_022006dc,
                               0xFFFFFFF4,
                               (u32) &data_ov019_02202f48};
