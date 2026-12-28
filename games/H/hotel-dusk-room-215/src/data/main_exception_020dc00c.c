/* compiler: 2.0/sp1p5 */
#include "m2c.h"

#pragma define_section TABLE ".exception"    \
                             ".exception" RW
/* mwccarm emits them in reverse order, the last one excepted */
__declspec(TABLE) u32 data_020dc034[2] = {0x2005FF00, 0x00000000};
__declspec(TABLE) u32 data_020dc02c[2] = {0x8809FF00, 0x00000000};
__declspec(TABLE) u32 data_020dc024[2] = {0x9801FF20, 0x00000000};
__declspec(TABLE) u32 data_020dc01c[2] = {0xB801FF20, 0x00000000};
__declspec(TABLE) u32 data_020dc014[2] = {0xD001FF00, 0x00000000};
__declspec(TABLE) u32 data_020dc00c[2] = {0x6009FF20, 0x00000000};
__declspec(TABLE) u32 data_020dc03c[2] = {0xB0010300, 0x00000000};
