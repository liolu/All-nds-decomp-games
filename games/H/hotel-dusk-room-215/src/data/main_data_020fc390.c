/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eac80[];
extern u8 data_020f5184[];
extern u8 data_020fc414[];
extern u8 data_020fc41c[];
extern u8 data_020fc424[];
extern u8 data_020fc430[];
extern u8 data_020fc43c[];
extern u8 data_020fc448[];
extern u8 data_020fc454[];
extern u8 data_020fd4f0[];
extern u8 func_020adc48[];
extern u8 func_020adc88[];
extern u8 func_020adcdc[];
extern u8 func_020ae0a4[];
extern u8 func_020ae318[];
extern u8 func_020ae550[];
extern u8 func_020ae554[];
extern u8 func_020ae5e8[];
extern u8 func_020ae5f0[];
extern u8 func_020ae638[];
extern u8 func_020b3400[];
extern u8 func_020b341c[];

u32 data_020fc390[6]  = {(u32) &data_020fc430, (u32) &data_020fc454, (u32) &data_020fc424,
                         (u32) &data_020fc448, (u32) &data_020fc43c, (u32) &data_020fc41c};
u32 data_020fc3a8[10] = {(u32) &data_020fd4f0, (u32) &data_020fc414, 0x00000000, 0x00000002, (u32) &data_020f5184,
                         0x00000002,           (u32) &data_020eac80, 0x00000C00, 0x00000000, (u32) &data_020fc3a8};
u32 data_020fc3d0[14] = {(u32) &func_020adc48, (u32) &func_020adc88, (u32) &func_020adcdc, (u32) &func_020ae0a4,
                         (u32) &func_020ae318, (u32) &func_020ae550, (u32) &func_020ae5e8, (u32) &func_020ae5f0,
                         (u32) &func_020ae638, (u32) &func_020ae554, (u32) &func_020b341c, (u32) &func_020b3400,
                         0xFFFFFFF4,           (u32) &data_020fc3a8};
