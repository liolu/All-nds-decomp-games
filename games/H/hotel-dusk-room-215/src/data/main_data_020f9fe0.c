/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020fa124[];
extern u8 data_020fd500[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_02092eb8[];
extern u8 func_02092ebc[];
extern u8 func_02092ed0[];

u32 data_020f9fe0[5] = {(u32) &data_020fd500, (u32) &data_020fa124, (u32) &data_020ea670, 0x00000000, (u32) &data_020f9fe0};
u32 data_020f9ff4[8] = {(u32) &func_02092eb8, (u32) &func_02092ebc, (u32) &func_02092ed0, 0x00000000,
                        (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
