/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov001_0216135d[];
extern u8 data_ov001_02161378[];
extern u8 data_ov001_02161390[];
extern u8 data_ov001_021613a0[];
extern u8 data_ov001_021613d0[];
extern u8 data_ov001_02161460[];
extern u8 data_ov001_021614a0[];

u32 data_ov001_02161428[6] = {0x0000015A, 0x00000051, 0x00000040, 0x00000046, 0x00000011, 0x00000036};
u32 data_ov001_02161440[8] = {(u32) &data_ov001_0216135d,
                              (u32) &data_ov001_02161378,
                              (u32) &data_ov001_02161390,
                              (u32) &data_ov001_021613a0,
                              (u32) ((u8 *) &data_ov001_021613d0 + 0x13),
                              (u32) &data_ov001_02161460,
                              (u32) &data_ov001_021614a0,
                              (u32) &data_ov001_021613d0};
