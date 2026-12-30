/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gsSocketGetLastError();
s32 gt2GetSocketSOCKET();
s32 DWCi_SetError(s32, s32);
extern s32 *stpDwcCnt;
extern s32 sGt2SocketError;

void DWCi_GT2SocketErrorCallback(void) {
    gt2GetSocketSOCKET();
    sGt2SocketError = gsSocketGetLastError();
    DWCi_SetError(9, 0xFFFE8515);
    *stpDwcCnt = 0;
}
