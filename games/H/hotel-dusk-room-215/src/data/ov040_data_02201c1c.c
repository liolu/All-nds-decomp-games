/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_ov040_02201bf8[];
extern u8 data_ov040_02201c08[];
extern u8 data_ov040_02201cfc[];
extern u8 data_ov040_02201d08[];
extern u8 data_ov040_02201d14[];
extern u8 data_ov040_02201d2c[];
extern u8 data_ov040_02201d38[];
extern u8 data_ov040_02201d44[];
extern u8 data_ov040_02201d80[];

u32 data_ov040_02201c1c[3] = {(u32) &data_020fd500, (u32) &data_ov040_02201d80, (u32) &data_ov040_02201bf8};
u32 data_ov040_02201c28[8] = {(u32) &data_ov040_02201cfc,
                              (u32) &data_ov040_02201d08,
                              (u32) &data_ov040_02201d14,
                              (u32) &data_ov040_02201d38,
                              (u32) &data_ov040_02201d44,
                              (u32) &data_ov040_02201d2c,
                              0x00000000,
                              (u32) &data_ov040_02201c08};
