/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea588[];
extern u8 data_020ea670[];
extern u8 data_020faf18[];
extern u8 data_020fbb98[];
extern u8 data_020fbc10[];
extern u8 data_020fbf20[];
extern u8 data_020fbf74[];
extern u8 data_020fd500[];
extern u8 func_0200f198[];
extern u8 func_0200f1ac[];
extern u8 func_02010304[];
extern u8 func_02010318[];
extern u8 func_02012e84[];
extern u8 func_0209fddc[];
extern u8 func_020a38c0[];
extern u8 func_020a38d8[];
extern u8 func_020a62a0[];
extern u8 func_020adb8c[];

u32 data_020fbc1c[3]  = {(u32) &data_020fd500, (u32) &data_020fbf20, (u32) &data_020faf18};
u32 data_020fbc28[10] = {(u32) &data_020fd500, (u32) &data_020fbf74, (u32) &data_020fbc1c, 0x00000000, (u32) &data_020ea588,
                         (u32) &func_0200f1ac, (u32) &func_0200f198, 0x00000000,           0x00000000, (u32) &data_020fbc10};
u32 data_020fbc50[16] = {(u32) &func_02012e84, (u32) &func_020adb8c, (u32) &func_020a62a0, 0x00000000,
                         (u32) &data_020ea670, (u32) &func_02010318, (u32) &func_02010304, 0x00000000,
                         0x00000000,           (u32) &data_020faf18, (u32) &func_020a38d8, (u32) &func_0209fddc,
                         0x00000000,           (u32) &func_020a38c0, 0x00000000,           (u32) &data_020fbb98};
