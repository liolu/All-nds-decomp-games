/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern u8 DWCi_GT2SocketErrorCallback[];
extern u8 DWCi_GT2ConnectAttemptCallback[];
extern u8 DWCi_GT2UnrecognizedMessageCallback[];
extern s32 DWCi_GetMathRand32(s32);
extern s32 gt2AddressToString(s32, u16, s32);
extern s32 gt2CreateSocket(DwcControl *, s32, s32, s32, void *);
extern s32 DWCi_HandleGT2Error_Main(s32);
extern void gt2Listen(void *, void *);
extern void gt2SetUnrecognizedMessageCallback(void *, void *);

s32 DWCi_GT2Startup(void) {
    DwcControl *s;
    s32 r;
    s32 t;
    if (stpDwcCnt->gt2Socket != 0) {
        return 0;
    }
    t = DWCi_GetMathRand32(0x4000) + 0xc000;
    s = stpDwcCnt;
    t = gt2AddressToString(0, t, 0);
    r = gt2CreateSocket(stpDwcCnt, t, s->gt2SendBufSize, s->gt2RecvBufSize, DWCi_GT2SocketErrorCallback);
    if (DWCi_HandleGT2Error_Main(r) != 0) {
        return r;
    }
    gt2Listen(stpDwcCnt->gt2Socket, DWCi_GT2ConnectAttemptCallback);
    gt2SetUnrecognizedMessageCallback(stpDwcCnt->gt2Socket, DWCi_GT2UnrecognizedMessageCallback);
    return r;
}
