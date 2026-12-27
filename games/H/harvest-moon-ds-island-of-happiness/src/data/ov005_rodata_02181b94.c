/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov005_02183a94[];
extern u8 data_ov005_02183ab8[];
extern u8 data_ov005_02183adc[];
extern u8 data_ov005_02183b00[];
extern u8 data_ov005_02183b24[];

const u32 data_ov005_02181b94[2] = {0x05110503, 0x09110903};
const u32 data_ov005_02181b9c[7] = {0x00A80040,
                                    0x00C00028,
                                    (u32) &data_ov005_02183a94,
                                    (u32) &data_ov005_02183adc,
                                    (u32) &data_ov005_02183b00,
                                    (u32) &data_ov005_02183ab8,
                                    (u32) &data_ov005_02183b24};
