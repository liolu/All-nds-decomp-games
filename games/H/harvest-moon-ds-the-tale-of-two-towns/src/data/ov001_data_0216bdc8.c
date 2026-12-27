/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov001_0216a51c[];
extern u8 data_ov001_0216a544[];
extern u8 data_ov001_0216a558[];
extern u8 data_ov001_0216a574[];
extern u8 data_ov001_0216a57c[];
extern u8 data_ov001_0216a5a4[];
extern u8 data_ov001_0216a5b0[];
extern u8 data_ov001_0216a5d4[];
extern u8 data_ov001_0216a61c[];
extern u8 data_ov001_0216a6c4[];
extern u8 data_ov001_0216a6d8[];
extern u8 data_ov001_0216a6ec[];
extern u8 data_ov001_0216a6f8[];
extern u8 data_ov001_0216a704[];
extern u8 data_ov001_0216a710[];
extern u8 data_ov001_0216a71c[];
extern u8 data_ov001_0216a720[];
extern u8 data_ov001_0216a728[];
extern u8 data_ov001_0216a730[];
extern u8 data_ov001_0216a744[];
extern u8 data_ov001_0216a748[];
extern u8 data_ov001_0216a75c[];
extern u8 data_ov001_0216a760[];
extern u8 data_ov001_0216a780[];
extern u8 data_ov001_0216a79c[];
extern u8 data_ov001_0216a7a0[];
extern u8 data_ov001_0216a7a8[];
extern u8 data_ov001_0216a7b4[];
extern u8 data_ov001_0216a998[];
extern u8 data_ov001_0216a9a8[];
extern u8 data_ov001_0216a9d0[];
extern u8 data_ov001_0216a9d8[];
extern u8 data_ov001_0216a9e4[];
extern u8 data_ov001_0216a9f4[];
extern u8 data_ov001_0216a9f8[];
extern u8 data_ov001_0216aa18[];
extern u8 data_ov001_0216aa28[];
extern u8 data_ov001_0216aa30[];
extern u8 data_ov001_0216aa40[];
extern u8 data_ov001_0216aa44[];
extern u8 data_ov001_0216aa48[];
extern u8 data_ov001_0216aa68[];
extern u8 data_ov001_0216aa80[];
extern u8 data_ov001_0216aab0[];
extern u8 data_ov001_0216aab8[];
extern u8 data_ov001_0216aad4[];
extern u8 data_ov001_0216aad8[];
extern u8 data_ov001_0216aadc[];
extern u8 data_ov001_0216aae0[];
extern u8 data_ov001_0216aae8[];
extern u8 data_ov001_0216aaf4[];
extern u8 data_ov001_0216aaf8[];
extern u8 data_ov001_0216ab08[];
extern u8 data_ov001_0216ab24[];
extern u8 data_ov001_0216ab30[];
extern u8 data_ov001_0216ab34[];
extern u8 data_ov001_0216ab38[];
extern u8 data_ov001_0216ab4c[];
extern u8 data_ov001_0216ab50[];
extern u8 data_ov001_0216ab54[];
extern u8 data_ov001_0216ab64[];
extern u8 data_ov001_0216ab68[];
extern u8 data_ov001_0216ab90[];
extern u8 data_ov001_0216ab94[];
extern u8 data_ov001_0216aba0[];
extern u8 data_ov001_0216aba8[];
extern u8 data_ov001_0216abb0[];
extern u8 data_ov001_0216abdc[];
extern u8 data_ov001_0216abec[];
extern u8 data_ov001_0216abf8[];
extern u8 data_ov001_0216ac08[];
extern u8 data_ov001_0216ac10[];
extern u8 data_ov001_0216ac14[];
extern u8 data_ov001_0216ac24[];
extern u8 data_ov001_0216ac28[];
extern u8 data_ov001_0216ac2c[];
extern u8 data_ov001_0216ac4c[];
extern u8 data_ov001_0216ac54[];
extern u8 data_ov001_0216ac6c[];
extern u8 data_ov001_0216ac9c[];
extern u8 data_ov001_0216acac[];
extern u8 data_ov001_0216acd0[];
extern u8 data_ov001_0216acf0[];
extern u8 data_ov001_0216ad7c[];

u32 data_ov001_0216bdc8[4]  = {0xC182B582, 0xB782AD82, 0xA282C882, 0x0000F182};
u32 data_ov001_0216bdd8[84] = {
    (u32) &data_ov001_0216aab0, (u32) &data_ov001_0216aadc, (u32) &data_ov001_0216aae8, (u32) &data_ov001_0216aae0,
    (u32) &data_ov001_0216ab08, (u32) &data_ov001_0216aa44, (u32) &data_ov001_0216aaf8, (u32) &data_ov001_0216ad7c,
    (u32) &data_ov001_0216ab4c, (u32) &data_ov001_0216ab34, (u32) &data_ov001_0216aba0, (u32) &data_ov001_0216a7a8,
    (u32) &data_ov001_0216a6c4, (u32) &data_ov001_0216acf0, (u32) &data_ov001_0216ac6c, (u32) &data_ov001_0216ac2c,
    (u32) &data_ov001_0216ac9c, (u32) &data_ov001_0216abec, (u32) &data_ov001_0216abf8, (u32) &data_ov001_0216ac08,
    (u32) &data_ov001_0216abdc, (u32) &data_ov001_0216ac10, (u32) &data_ov001_0216ac28, (u32) &data_ov001_0216a5b0,
    (u32) &data_ov001_0216abb0, (u32) &data_ov001_0216ab54, (u32) &data_ov001_0216ac54, (u32) &data_ov001_0216ab64,
    (u32) &data_ov001_0216aba8, (u32) &data_ov001_0216acd0, (u32) &data_ov001_0216a998, (u32) &data_ov001_0216a780,
    (u32) &data_ov001_0216a9a8, (u32) &data_ov001_0216a5d4, (u32) &data_ov001_0216ab30, (u32) &data_ov001_0216a61c,
    (u32) &data_ov001_0216a9d0, (u32) &data_ov001_0216ab24, (u32) &data_ov001_0216a9e4, (u32) &data_ov001_0216a558,
    (u32) &data_ov001_0216a9d8, (u32) &data_ov001_0216a6d8, (u32) &data_ov001_0216a9f8, (u32) &data_ov001_0216aa18,
    (u32) &data_ov001_0216aa28, (u32) &data_ov001_0216a6ec, (u32) &data_ov001_0216a9f4, (u32) &data_ov001_0216aa30,
    (u32) &data_ov001_0216aa40, (u32) &data_ov001_0216aa48, (u32) &data_ov001_0216a6f8, (u32) &data_ov001_0216aa68,
    (u32) &data_ov001_0216a710, (u32) &data_ov001_0216a574, (u32) &data_ov001_0216aa80, (u32) &data_ov001_0216a720,
    (u32) &data_ov001_0216a57c, (u32) &data_ov001_0216a728, (u32) &data_ov001_0216a748, (u32) &data_ov001_0216a71c,
    (u32) &data_ov001_0216a704, (u32) &data_ov001_0216a744, (u32) &data_ov001_0216aad4, (u32) &data_ov001_0216aad8,
    (u32) &data_ov001_0216aab8, (u32) &data_ov001_0216a760, (u32) &data_ov001_0216aaf4, (u32) &data_ov001_0216a75c,
    (u32) &data_ov001_0216a5a4, (u32) &data_ov001_0216ab50, (u32) &data_ov001_0216ab68, (u32) &data_ov001_0216a730,
    (u32) &data_ov001_0216ab38, (u32) &data_ov001_0216a7a0, (u32) &data_ov001_0216ab94, (u32) &data_ov001_0216ab90,
    (u32) &data_ov001_0216a7b4, (u32) &data_ov001_0216a79c, (u32) &data_ov001_0216a51c, (u32) &data_ov001_0216a544,
    (u32) &data_ov001_0216ac4c, (u32) &data_ov001_0216acac, (u32) &data_ov001_0216ac14, (u32) &data_ov001_0216ac24};
