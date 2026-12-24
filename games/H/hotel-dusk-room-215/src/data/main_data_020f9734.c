/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea670[];
extern u8 data_020ea758[];
extern u8 data_020f9774[];
extern u8 data_020f9784[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_02088820[];
extern u8 func_02088824[];
extern u8 func_02088a94[];

u32 data_020f9734[3] = {(u32) &data_020f9784, (u32) &data_020fd510, (u32) &data_020ea758};
u32 data_020f9740[5] = {(u32) &data_020fd500, (u32) &data_020f9774, (u32) &data_020ea670, 0x00000000, (u32) &data_020f9740};
u32 data_020f9754[8] = {(u32) &func_02088820, (u32) &func_02088824, (u32) &func_02088a94, 0x00000000,
                        (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000};
