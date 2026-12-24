/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020f65a0[];
extern u8 data_020fd500[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_0206842c[];
extern u8 func_0206844c[];
extern u8 func_02068b68[];

u32 data_020f656c[5] = {(u32) &data_020fd500, (u32) &data_020f65a0, (u32) &data_020ea670, 0x00000000, (u32) &data_020f656c};
u32 data_020f6580[8] = {(u32) &func_0206842c, (u32) &func_0206844c, (u32) &func_02068b68, 0x00000000,
                        (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
