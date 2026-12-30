/* compiler: 2.0/sp1p5 */
#include "m2c.h"

#pragma define_section TABLE ".exception"    \
                             ".exception" RW
/* mwccarm emits them in reverse order, the last one excepted */
__declspec(TABLE) u32 data_020de1dc[2] = {0x2005FF00, 0x00000000};
__declspec(TABLE) u32 data_020de1d4[2] = {0x8809FF00, 0x00000000};
__declspec(TABLE) u32 data_020de1cc[2] = {0x9801FF20, 0x00000000};
__declspec(TABLE) u32 data_020de1c4[2] = {0xB801FF20, 0x00000000};
__declspec(TABLE) u32 data_020de1bc[2] = {0xD001FF00, 0x00000000};
__declspec(TABLE) u32 data_020de1b4[2] = {0x6009FF20, 0x00000000};
__declspec(TABLE) u32 data_020de1e4[2] = {0xB0010300, 0x00000000};
