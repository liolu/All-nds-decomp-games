/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_02172414[];
extern u8 data_ov003_0217243c[];
extern u8 data_ov003_02172464[];
extern u8 data_ov003_0217248c[];
extern u8 data_ov003_021724b4[];
extern u8 data_ov003_021724e0[];
extern u8 data_ov003_0217250c[];

u32 data_ov003_02172394[2] = {(u32) &data_ov003_021724b4, (u32) &data_ov003_021724e0};
u32 data_ov003_0217239c[7] = {(u32) &data_ov003_0217248c,
                              (u32) &data_ov003_02172464,
                              (u32) &data_ov003_0217243c,
                              (u32) &data_ov003_02172414,
                              (u32) &data_ov003_0217250c,
                              0x00000000,
                              0x00000000};
