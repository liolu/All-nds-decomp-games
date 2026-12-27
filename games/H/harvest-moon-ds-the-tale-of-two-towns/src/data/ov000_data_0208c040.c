/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov000_0208bfdc[];
extern u8 data_ov000_0208bff0[];
extern u8 data_ov000_0208c004[];
extern u8 data_ov000_0208c018[];
extern u8 data_ov000_0208c02c[];

u32 data_ov000_0208c040[5] = {(u32) &data_ov000_0208bff0, (u32) &data_ov000_0208c004, (u32) &data_ov000_0208c018,
                              (u32) &data_ov000_0208c02c, (u32) &data_ov000_0208bfdc};
