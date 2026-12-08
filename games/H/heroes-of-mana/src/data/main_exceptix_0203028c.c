/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __call_static_initializers[];
extern u8 __destroy_global_chain[];
extern u8 func_0202f49c[];
extern u8 func_0202f4a8[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_0203028c[12] = {(u32) &func_0202f49c,
                                           0x0000000D,
                                           0x00000000,
                                           (u32) &func_0202f4a8,
                                           0x00000015,
                                           0x00100100,
                                           (u32) &__call_static_initializers,
                                           0x0000002D,
                                           0x00100100,
                                           (u32) &__destroy_global_chain,
                                           0x00000045,
                                           0x00200300};
