/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 MSL_ExceptionDtorA[];
extern u8 MSL_ExceptionDeletingDtorA[];

u32 data_02038378[2] = {(u32) &MSL_ExceptionDtorA, (u32) &MSL_ExceptionDeletingDtorA};
