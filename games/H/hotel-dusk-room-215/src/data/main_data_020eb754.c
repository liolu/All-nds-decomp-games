/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea670[];
extern u8 data_020eb870[];
extern u8 data_020eb884[];
extern u8 data_020fd500[];
extern u8 func_02010304[];
extern u8 func_02010318[];

u32 data_020eb754[3]  = {(u32) &data_020fd500, (u32) &data_020eb884, (u32) &data_020ea670};
u32 data_020eb760[10] = {(u32) &data_020fd500, (u32) &data_020eb870, (u32) &data_020ea150, 0x00000000, (u32) &data_020ea670,
                         (u32) &func_02010318, (u32) &func_02010304, 0x00000000,           0x00000000, (u32) &data_020eb754};
