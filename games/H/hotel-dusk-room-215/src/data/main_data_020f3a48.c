/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea1bc[];
extern u8 data_020ea650[];
extern u8 data_020ea670[];
extern u8 data_020ea758[];
extern u8 data_020f3b7c[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_02010304[];
extern u8 func_02010318[];

u32 data_020f3a48[6]  = {(u32) &data_020fd510, (u32) &data_020ea1bc, (u32) &data_020fd510,
                         (u32) &data_020ea650, (u32) &data_020fd510, (u32) &data_020ea758};
u32 data_020f3a60[10] = {(u32) &data_020fd500, (u32) &data_020f3b7c, (u32) &data_020ea670, 0x00000000, (u32) &data_020ea670,
                         (u32) &func_02010318, (u32) &func_02010304, 0x00000000,           0x00000000, (u32) &data_020f3a60};
