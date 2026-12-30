/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 Movie_ConstructStreamBase[];
extern u8 Movie_DeleteStreamBase[];

u32 data_ov110_020ded68[9] = {(u32) &Movie_ConstructStreamBase,
                              (u32) &Movie_DeleteStreamBase,
                              0x00000000,
                              0x00000000,
                              0x00000000,
                              0x00000000,
                              0x00000000,
                              0x00000000,
                              0x00000000};
