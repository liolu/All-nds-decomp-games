/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 __end__catch[];
extern u8 data_020dc4b8[];
extern u8 func_020db944[];
extern u8 func_020dbb7c[];
extern u8 func_020dbc90[];
extern u8 func_020dbcbc[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_020dc814[15] = {
    (u32) &func_020db944, 0x000001DC,          (u32) &data_020dc4b8, (u32) &func_020dbb7c, 0x000000ED,
    0x00700300,           (u32) &__end__catch, 0x00000029,           0x00100000,           (u32) &func_020dbc90,
    0x0000002D,           0x00100100,          (u32) &func_020dbcbc, 0x00000045,           0x00200300,
};
