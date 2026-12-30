/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02036238[];
extern u8 data_020363fc[];
extern u8 data_0203657c[];
extern u8 MSL_DeletingDtorB[];
extern u8 MSL_ExceptionWhat[];
extern u8 MSL_EmptyVirtualB[];

u32 data_020363b8[10] = {(u32) &data_0203657c, (u32) &data_020363fc,     (u32) &data_02036238,     0x00000000,
                         (u32) &data_02036238, (u32) &MSL_EmptyVirtualB, (u32) &MSL_DeletingDtorB, (u32) &MSL_ExceptionWhat,
                         0x00000000,           (u32) &data_020363b8};
