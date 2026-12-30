/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea880[];
extern u8 data_020f9ddc[];
extern u8 data_020fda04[];
extern u8 func_02010264[];
extern u8 func_02010278[];
extern u8 func_02088928[];
extern u8 func_0208892c[];
extern u8 func_02088940[];

u32 data_020f9da8[5] = {(u32) &data_020fda04, (u32) &data_020f9ddc, (u32) &data_020ea880, 0x00000000, (u32) &data_020f9da8};
u32 data_020f9dbc[8] = {(u32) &func_02088928, (u32) &func_0208892c, (u32) &func_02088940, 0x00000000,
                        (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000};
