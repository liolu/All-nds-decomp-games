/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02038104[];
extern u8 data_02038378[];

u32 sNewHandlerFlags[3] = {0x00000001, (u32) &data_02038378, (u32) &data_02038104};
