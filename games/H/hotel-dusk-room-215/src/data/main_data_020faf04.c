/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020ea758[];
extern u8 data_020faf4c[];
extern u8 data_020fd510[];
extern u8 func_02010304[];
extern u8 func_02010318[];

u32 data_020faf04[5] = {0x49544341, 0x455F4E4F, 0x0000444E, (u32) &data_020fd510, (u32) &data_020ea758};
u32 data_020faf18[9] = {(u32) &data_020fd510, (u32) &data_020faf4c, 0x00000000, (u32) &data_020ea670, (u32) &func_02010318,
                        (u32) &func_02010304, 0x00000000,           0x00000000, (u32) &data_020faf18};
