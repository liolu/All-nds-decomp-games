/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02038344[];
extern u8 MSL_ExceptionDtorB[];
extern u8 MSL_ExceptionDeletingDtorB[];

u32 data_02038368[4] = {(u32) &MSL_ExceptionDtorB, (u32) &MSL_ExceptionDeletingDtorB, 0x00000000, (u32) &data_02038344};
