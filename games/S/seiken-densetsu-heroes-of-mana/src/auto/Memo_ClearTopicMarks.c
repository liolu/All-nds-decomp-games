/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 sMemoTopicList;

void Memo_ClearTopicMarks(void) {
    s32 *flags;
    s32 i;

    flags = &sMemoTopicList;
    i     = 0;
    do {
        i += 1;
        *flags &= ~4;
        flags = (void *) ((u8 *) (u8 *) flags + 8);
    } while (i < 0x64);
}
