/* compiler: 1.2/sp3 */
#include "m2c.h"
void SBServerSetNext(s32, s32);
void AddServerToDeadlist(u8 *o, s32 a) {
    if (*(s32 *) (o + 0x5D0) == 0) {
        SBServerSetNext(a, 0);
    } else {
        SBServerSetNext(a, *(s32 *) (o + 0x5D0));
    }
    *(s32 *) (o + 0x5D0) = a;
}
