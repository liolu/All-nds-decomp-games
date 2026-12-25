/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_020d5738[];
extern u32 data_020d5724[];

void func_0208e934(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    data_020d5724[0] = (u32) (data_020d5738 + arg0 * 0x18);
    data_020d5724[1] = (u32) (data_020d5738 + arg1 * 0x18);
    data_020d5724[2] = (u32) (data_020d5738 + arg2 * 0x18);
    data_020d5724[3] = (u32) (data_020d5738 + arg3 * 0x18);
    data_020d5724[4] = (u32) (data_020d5738 + arg4 * 0x18);
}
