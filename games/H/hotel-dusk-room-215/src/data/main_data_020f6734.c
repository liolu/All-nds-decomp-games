/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea1bc[];
extern u8 data_020ea670[];
extern u8 data_020ea758[];
extern u8 data_020f6d4c[];
extern u8 data_020f6d54[];
extern u8 data_020f6d5c[];
extern u8 data_020f732c[];
extern u8 data_020fd510[];
extern u8 func_02010304[];
extern u8 func_02010318[];

u32 data_020f6734[5] = {(u32) &data_020f732c, (u32) &data_020fd510, (u32) &data_020ea1bc, (u32) &data_020fd510,
                        (u32) &data_020ea758};
u32 data_020f6748[8] = {(u32) &data_020f6d54, (u32) &data_020f6d4c, (u32) &data_020f6d5c, 0x00000000,
                        (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
