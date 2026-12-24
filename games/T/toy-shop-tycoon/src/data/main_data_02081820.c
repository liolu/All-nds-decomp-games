/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02081840[];
extern u8 data_02081858[];
extern u8 data_02081870[];
extern u8 data_02081888[];
extern u8 data_020818a0[];
extern u8 func_020724fc[];

u32 data_02081820[1] = {(u32) &func_020724fc};
u32 data_02081824[2] = {(u32) &data_02081840, (u32) &data_02081888};
u32 data_0208182c[5] = {(u32) &data_020818a0, (u32) &data_02081888, (u32) &data_02081840, (u32) &data_02081870,
                        (u32) &data_02081858};
