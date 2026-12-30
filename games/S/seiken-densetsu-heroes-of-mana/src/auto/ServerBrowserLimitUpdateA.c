/* compiler: 1.2/sp3 */
#include "m2c.h"

void ServerBrowserBeginUpdate2(s32, s32, s32, s32, s32, s32, s32, s32);

void ServerBrowserLimitUpdateA(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    ServerBrowserBeginUpdate2(a0, a1, a2, a3, a4, a5, 0x80, a6);
}
