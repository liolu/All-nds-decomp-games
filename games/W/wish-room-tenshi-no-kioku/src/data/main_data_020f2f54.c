/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f2e90[];
extern u8 data_020f31b4[];
extern u8 data_020f31bc[];
extern u8 data_020f31c4[];
extern u8 data_020f31cc[];
extern u8 data_020f31d4[];
extern u8 data_020f31dc[];
extern u8 data_020f31e4[];
extern u8 data_020f31ec[];
extern u8 data_020f31f4[];
extern u8 data_020f31fc[];
extern u8 data_020f3204[];
extern u8 data_020f320c[];
extern u8 data_020f3214[];
extern u8 data_020f321c[];
extern u8 data_020f3224[];
extern u8 data_020f322c[];
extern u8 data_020f3234[];
extern u8 data_020f323c[];
extern u8 data_020f3244[];
extern u8 data_020f324c[];
extern u8 data_020f3254[];
extern u8 data_020f325c[];
extern u8 data_020f3264[];
extern u8 data_020f326c[];
extern u8 data_020f3274[];
extern u8 data_020f327c[];
extern u8 data_020f3284[];
extern u8 data_020f328c[];
extern u8 data_020f3294[];
extern u8 data_020f329c[];
extern u8 data_020f32a4[];
extern u8 data_020f32ac[];
extern u8 data_020f32b4[];
extern u8 data_020f32bc[];
extern u8 data_020f32c4[];
extern u8 data_020f32cc[];
extern u8 data_020f32d4[];
extern u8 data_020f32dc[];
extern u8 data_020f32e4[];
extern u8 data_020f32ec[];
extern u8 data_020f32f4[];
extern u8 data_020f32fc[];
extern u8 data_020f3304[];
extern u8 data_020f330c[];
extern u8 data_020f3314[];
extern u8 data_020f331c[];
extern u8 data_020f3324[];
extern u8 data_020f332c[];
extern u8 data_020f3334[];
extern u8 data_020f333c[];
extern u8 data_020f3344[];
extern u8 data_020f334c[];
extern u8 data_020f336c[];
extern u8 data_020f3374[];
extern u8 data_020f337c[];
extern u8 data_020f3384[];
extern u8 data_020f338c[];
extern u8 data_020f3394[];
extern u8 data_020f339c[];
extern u8 data_020f33a4[];
extern u8 data_020f33ac[];
extern u8 data_020f33b4[];
extern u8 data_020f33bc[];
extern u8 data_020f33c4[];
extern u8 data_020f33cc[];
extern u8 data_020f33d4[];
extern u8 data_020f33dc[];
extern u8 data_020f33e4[];
extern u8 data_020f33ec[];
extern u8 data_020f33f4[];
extern u8 data_020f33fc[];
extern u8 data_020f3404[];
extern u8 func_02042d90[];
extern u8 func_02042da0[];
extern u8 func_02042db0[];

u32 data_020f2f54[3]  = {(u32) &func_02042db0, (u32) &func_02042d90, (u32) &func_02042da0};
u32 data_020f2f60[47] = {
    (u32) &data_020f3244, (u32) &data_020f3244, (u32) &data_020f3244, (u32) &data_020f330c, (u32) &data_020f3304,
    (u32) &data_020f3234, (u32) &data_020f31d4, (u32) &data_020f32ec, (u32) &data_020f31e4, (u32) &data_020f332c,
    (u32) &data_020f32d4, (u32) &data_020f32b4, (u32) &data_020f32fc, (u32) &data_020f327c, (u32) &data_020f3314,
    (u32) &data_020f320c, (u32) &data_020f32ac, (u32) &data_020f3274, (u32) &data_020f31f4, (u32) &data_020f32cc,
    (u32) &data_020f31fc, (u32) &data_020f3224, (u32) &data_020f32f4, (u32) &data_020f32fc, (u32) &data_020f327c,
    (u32) &data_020f32ac, (u32) &data_020f3304, (u32) &data_020f333c, (u32) &data_020f3264, (u32) &data_020f3344,
    (u32) &data_020f3254, (u32) &data_020f3324, (u32) &data_020f331c, (u32) &data_020f323c, (u32) &data_020f31bc,
    (u32) &data_020f32e4, (u32) &data_020f324c, (u32) &data_020f31b4, (u32) &data_020f3214, (u32) &data_020f32a4,
    (u32) &data_020f3294, (u32) &data_020f3284, (u32) &data_020f31cc, (u32) &data_020f326c, (u32) &data_020f325c,
    (u32) &data_020f31dc, (u32) &data_020f31c4};
u32 data_020f301c[102] = {(u32) &data_020f2e90, (u32) &data_020f2e90, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2e90, (u32) &data_020f2e90, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f329c, (u32) &data_020f336c, (u32) &data_020f329c,
                          (u32) &data_020f329c, (u32) &data_020f329c, (u32) &data_020f329c,
                          (u32) &data_020f31ec, (u32) &data_020f334c, (u32) &data_020f3374,
                          (u32) &data_020f337c, (u32) &data_020f3384, (u32) &data_020f31ec,
                          (u32) &data_020f32bc, (u32) &data_020f338c, (u32) &data_020f3394,
                          (u32) &data_020f339c, (u32) &data_020f33a4, (u32) &data_020f33ac,
                          (u32) &data_020f328c, (u32) &data_020f33b4, (u32) &data_020f33ec,
                          (u32) &data_020f33bc, (u32) &data_020f33c4, (u32) &data_020f328c,
                          (u32) &data_020f3204, (u32) &data_020f33cc, (u32) &data_020f3204,
                          (u32) &data_020f3204, (u32) &data_020f3204, (u32) &data_020f3204,
                          (u32) &data_020f3334, (u32) &data_020f33d4, (u32) &data_020f3334,
                          (u32) &data_020f3334, (u32) &data_020f3334, (u32) &data_020f3334,
                          (u32) &data_020f32c4, (u32) &data_020f33dc, (u32) &data_020f32c4,
                          (u32) &data_020f32c4, (u32) &data_020f32c4, (u32) &data_020f32c4,
                          (u32) &data_020f321c, (u32) &data_020f33e4, (u32) &data_020f321c,
                          (u32) &data_020f321c, (u32) &data_020f321c, (u32) &data_020f321c,
                          (u32) &data_020f32dc, (u32) &data_020f33f4, (u32) &data_020f32dc,
                          (u32) &data_020f32dc, (u32) &data_020f32dc, (u32) &data_020f32dc,
                          (u32) &data_020f322c, (u32) &data_020f33fc, (u32) &data_020f3404,
                          (u32) &data_020f322c, (u32) &data_020f322c, (u32) &data_020f322c,
                          (u32) &data_020f2e90, (u32) &data_020f2e90, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2e90, (u32) &data_020f2e90, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2e90, (u32) &data_020f2e90, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2e90, (u32) &data_020f2e90, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2e90, (u32) &data_020f2e90, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000};
