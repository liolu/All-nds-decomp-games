/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e026c[];
extern u8 data_020e033c[];
extern u8 data_020e4aa4[];
extern u8 data_020e8410[];
extern u8 data_020e841c[];
extern u8 func_02038f10[];
extern u8 func_0208c11c[];
extern u8 func_0208c170[];
extern u8 func_020904fc[];
extern u8 func_02090518[];

u32 data_020e8428[3] = {(u32) &data_020e026c, (u32) &data_020e841c, (u32) &data_020e4aa4};
u32 data_020e8434[5] = {(u32) &data_020e026c, (u32) &data_020e8410, (u32) &data_020e033c, 0x00000000, (u32) &data_020e8428};
u32 data_020e8448[7] = {(u32) &func_02090518, (u32) &func_020904fc, (u32) &func_02038f10, (u32) &func_0208c11c,
                        (u32) &func_0208c170, 0x00000000,           (u32) &data_020e8434};
