/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea588[];
extern u8 data_020ea670[];
extern u8 data_020f4774[];
extern u8 data_020f4784[];
extern u8 data_020fd500[];
extern u8 func_0200f198[];
extern u8 func_0200f1ac[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_0205aac8[];
extern u8 func_0205aae0[];
extern u8 func_0205ae90[];

u32 data_020f470c[3]  = {(u32) &data_020fd500, (u32) &data_020f4784, (u32) &data_020ea670};
u32 data_020f4718[5]  = {(u32) &data_020fd500, (u32) &data_020f4774, (u32) &data_020ea588, 0x00000000, (u32) &data_020f4718};
u32 data_020f472c[15] = {(u32) &func_0205aac8, (u32) &func_0205aae0, (u32) &func_0205ae90, 0x00000000, (u32) &data_020ea670,
                         (u32) &func_02010318, (u32) &func_02010304, 0x00000000,           0x00000000, (u32) &data_020ea588,
                         (u32) &func_0200f1ac, (u32) &func_0200f198, 0x00000000,           0x00000000, (u32) &data_020f470c};
