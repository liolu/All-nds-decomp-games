/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov003_0217304c[];
extern u8 data_ov003_02173070[];
extern u8 data_ov003_02173094[];
extern u8 data_ov003_021730b8[];
extern u8 data_ov003_021730dc[];

const u32 data_ov003_02171c5c[5]  = {0x00000001, 0x00000100, 0x01010101, 0x01010100, 0x00000101};
const u32 data_ov003_02171c70[17] = {0x0000002C,
                                     0x00000001,
                                     0x0000002C,
                                     0x00000001,
                                     0x000000A8,
                                     0x00000001,
                                     0x0000008C,
                                     0x00000020,
                                     0x00000070,
                                     0x00000008,
                                     0x00000DC8,
                                     0x00000001,
                                     (u32) &data_ov003_0217304c,
                                     (u32) &data_ov003_02173070,
                                     (u32) &data_ov003_02173094,
                                     (u32) &data_ov003_021730b8,
                                     (u32) &data_ov003_021730dc};
