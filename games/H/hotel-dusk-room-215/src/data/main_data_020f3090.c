/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f2f9c[];
extern u8 data_020f32f0[];
extern u8 data_020f32f8[];
extern u8 data_020f3300[];
extern u8 data_020f3308[];
extern u8 data_020f3310[];
extern u8 data_020f3318[];
extern u8 data_020f3320[];
extern u8 data_020f3328[];
extern u8 data_020f3330[];
extern u8 data_020f3338[];
extern u8 data_020f3340[];
extern u8 data_020f3348[];
extern u8 data_020f3350[];
extern u8 data_020f3358[];
extern u8 data_020f3360[];
extern u8 data_020f3368[];
extern u8 data_020f3370[];
extern u8 data_020f3378[];
extern u8 data_020f3380[];
extern u8 data_020f3388[];
extern u8 data_020f3390[];
extern u8 data_020f3398[];
extern u8 data_020f33a0[];
extern u8 data_020f33a8[];
extern u8 data_020f33b0[];
extern u8 data_020f33b8[];
extern u8 data_020f33c0[];
extern u8 data_020f33c8[];
extern u8 data_020f33d0[];
extern u8 data_020f33d8[];
extern u8 data_020f33e0[];
extern u8 data_020f33e8[];
extern u8 data_020f33f0[];
extern u8 data_020f33f8[];
extern u8 data_020f3400[];
extern u8 data_020f3408[];
extern u8 data_020f3410[];
extern u8 data_020f3418[];
extern u8 data_020f3420[];
extern u8 data_020f3428[];
extern u8 data_020f3430[];
extern u8 data_020f3438[];
extern u8 data_020f3440[];
extern u8 data_020f3448[];
extern u8 data_020f3450[];
extern u8 data_020f3458[];
extern u8 data_020f3460[];
extern u8 data_020f3468[];
extern u8 data_020f3470[];
extern u8 data_020f3478[];
extern u8 data_020f3480[];
extern u8 data_020f3488[];
extern u8 data_020f34a8[];
extern u8 data_020f34b0[];
extern u8 data_020f34b8[];
extern u8 data_020f34c0[];
extern u8 data_020f34c8[];
extern u8 data_020f34d0[];
extern u8 data_020f34d8[];
extern u8 data_020f34e0[];
extern u8 data_020f34e8[];
extern u8 data_020f34f0[];
extern u8 data_020f34f8[];
extern u8 data_020f3500[];
extern u8 data_020f3508[];
extern u8 data_020f3510[];
extern u8 data_020f3518[];
extern u8 data_020f3520[];
extern u8 data_020f3528[];
extern u8 data_020f3530[];
extern u8 data_020f3538[];
extern u8 data_020f3540[];
extern u8 func_02042cc4[];
extern u8 func_02042cd4[];
extern u8 func_02042ce4[];

u32 data_020f3090[3]  = {(u32) &func_02042ce4, (u32) &func_02042cc4, (u32) &func_02042cd4};
u32 data_020f309c[47] = {
    (u32) &data_020f33a8, (u32) &data_020f33a8, (u32) &data_020f33a8, (u32) &data_020f33d8, (u32) &data_020f33c8,
    (u32) &data_020f33b0, (u32) &data_020f33b8, (u32) &data_020f3480, (u32) &data_020f3330, (u32) &data_020f3400,
    (u32) &data_020f3348, (u32) &data_020f3448, (u32) &data_020f3428, (u32) &data_020f3380, (u32) &data_020f3420,
    (u32) &data_020f3358, (u32) &data_020f3418, (u32) &data_020f3368, (u32) &data_020f33e0, (u32) &data_020f3318,
    (u32) &data_020f3450, (u32) &data_020f3458, (u32) &data_020f3320, (u32) &data_020f3428, (u32) &data_020f3380,
    (u32) &data_020f3418, (u32) &data_020f33c8, (u32) &data_020f3398, (u32) &data_020f32f0, (u32) &data_020f32f8,
    (u32) &data_020f3300, (u32) &data_020f3470, (u32) &data_020f3468, (u32) &data_020f33d0, (u32) &data_020f3478,
    (u32) &data_020f3430, (u32) &data_020f3370, (u32) &data_020f3410, (u32) &data_020f3308, (u32) &data_020f3438,
    (u32) &data_020f33e8, (u32) &data_020f3310, (u32) &data_020f3388, (u32) &data_020f3328, (u32) &data_020f3338,
    (u32) &data_020f3460, (u32) &data_020f3440};
u32 data_020f3158[102] = {(u32) &data_020f2f9c, (u32) &data_020f2f9c, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2f9c, (u32) &data_020f2f9c, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f3350, (u32) &data_020f34a8, (u32) &data_020f3350,
                          (u32) &data_020f3350, (u32) &data_020f3350, (u32) &data_020f3350,
                          (u32) &data_020f3378, (u32) &data_020f3538, (u32) &data_020f34b0,
                          (u32) &data_020f34b8, (u32) &data_020f34c0, (u32) &data_020f3378,
                          (u32) &data_020f3340, (u32) &data_020f34c8, (u32) &data_020f34d0,
                          (u32) &data_020f34d8, (u32) &data_020f3488, (u32) &data_020f34e0,
                          (u32) &data_020f33a0, (u32) &data_020f34e8, (u32) &data_020f3540,
                          (u32) &data_020f34f0, (u32) &data_020f34f8, (u32) &data_020f33a0,
                          (u32) &data_020f3390, (u32) &data_020f3500, (u32) &data_020f3390,
                          (u32) &data_020f3390, (u32) &data_020f3390, (u32) &data_020f3390,
                          (u32) &data_020f33f0, (u32) &data_020f3508, (u32) &data_020f33f0,
                          (u32) &data_020f33f0, (u32) &data_020f33f0, (u32) &data_020f33f0,
                          (u32) &data_020f33c0, (u32) &data_020f3510, (u32) &data_020f33c0,
                          (u32) &data_020f33c0, (u32) &data_020f33c0, (u32) &data_020f33c0,
                          (u32) &data_020f3408, (u32) &data_020f3518, (u32) &data_020f3408,
                          (u32) &data_020f3408, (u32) &data_020f3408, (u32) &data_020f3408,
                          (u32) &data_020f3360, (u32) &data_020f3520, (u32) &data_020f3360,
                          (u32) &data_020f3360, (u32) &data_020f3360, (u32) &data_020f3360,
                          (u32) &data_020f33f8, (u32) &data_020f3528, (u32) &data_020f3530,
                          (u32) &data_020f33f8, (u32) &data_020f33f8, (u32) &data_020f33f8,
                          (u32) &data_020f2f9c, (u32) &data_020f2f9c, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2f9c, (u32) &data_020f2f9c, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2f9c, (u32) &data_020f2f9c, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2f9c, (u32) &data_020f2f9c, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000,
                          (u32) &data_020f2f9c, (u32) &data_020f2f9c, 0x00000000,
                          0x00000000,           0x00000000,           0x00000000};
