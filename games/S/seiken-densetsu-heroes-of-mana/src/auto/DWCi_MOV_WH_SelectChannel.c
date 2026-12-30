/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s16 DWCi_MOV_WH_SelectChannel(u32 bitmap) {
    u16 count;
    u32 bits;
    s16 pos;
    s16 i;
    u32 pick;
    s16 channel;

    bits    = bitmap;
    channel = 0;
    count   = 0;
    i       = 0;
    do {
        if (bits & (1 << i)) {
            channel = i + 1;
            count += 1;
        }
        i += 1;
    } while ((s32) i < 0x10);
    if ((u32) count <= 1U) {
        return channel;
    }
    pos               = 0;
    sWhWork->randSeed = (sWhWork->randSeed * 0x10DCD) + 0x3039;
    pick              = GET_BITS((count * (u8) sWhWork->randSeed), 8, 16);
loop_7:
    if (bits & 1) {
        if (pick == 0) {
            return (s16) (pos + 1);
        }
        pick = (u16) (pick - 1);
        goto block_11;
    }
block_11:
    bits = GET_BITS(bits, 1, 16);
    pos += 1;
    if ((s32) pos >= 0x10) {
        return 0;
    }
    goto loop_7;
}
