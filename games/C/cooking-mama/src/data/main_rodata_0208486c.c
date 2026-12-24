/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020be97c[];
extern u8 data_020be99c[];
extern u8 data_020be9bc[];
extern u8 data_020be9dc[];
extern u8 data_020be9fc[];
extern u8 data_020bea1c[];
extern u8 data_020bea3c[];
extern u8 data_020bea5c[];
extern u8 data_020bea7c[];
extern u8 data_020bea9c[];
extern u8 data_020beabc[];
extern u8 data_020beadc[];
extern u8 data_020beafc[];

const u32 data_0208486c[3] = {0x00280032, 0x0014001E, 0x0000000F};
const u32 data_02084878[7] = {
    0x00000003, (u32) &data_020beabc, (u32) &data_020beadc, (u32) &data_020beafc, 0x00000000, 0x00000000, 0x00000001};
const u32 data_02084894[30] = {
    0x00000000,           0x00000000, (u32) &data_020be99c, (u32) &data_020bea5c, 0x00000000,
    (u32) &data_020be97c, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020bea1c, (u32) &data_020be9dc, (u32) &data_020bea3c,
    (u32) &data_020bea7c, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020bea9c, (u32) &data_020be9bc, 0x00000000,
    (u32) &data_020be9fc, 0x00000000, 0x00000000,           0x00000000,           0x00000000};
