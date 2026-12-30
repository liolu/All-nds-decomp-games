/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void *f0;
    u8 pad[0x10];
    s32 f14;
    s32 f18;
} S;
extern S *data_ov123_020e1728;
extern u8 DWCi_GT2SocketErrorCallback[];
extern u8 DWCi_GT2ConnectAttemptCallback[];
extern u8 DWCi_GT2UnrecognizedMessageCallback[];
extern s32 DWCi_GetMathRand32(s32);
extern s32 gt2AddressToString(s32, u16, s32);
extern s32 gt2CreateSocket(S *, s32, s32, s32, void *);
extern s32 DWCi_HandleGT2Error_Main(s32);
extern void gt2Listen(void *, void *);
extern void gt2SetUnrecognizedMessageCallback(void *, void *);

s32 DWCi_GT2Startup(void) {
    S *s;
    s32 r;
    s32 t;
    if (data_ov123_020e1728->f0 != 0) {
        return 0;
    }
    t = DWCi_GetMathRand32(0x4000) + 0xc000;
    s = data_ov123_020e1728;
    t = gt2AddressToString(0, t, 0);
    r = gt2CreateSocket(data_ov123_020e1728, t, s->f14, s->f18, DWCi_GT2SocketErrorCallback);
    if (DWCi_HandleGT2Error_Main(r) != 0) {
        return r;
    }
    gt2Listen(data_ov123_020e1728->f0, DWCi_GT2ConnectAttemptCallback);
    gt2SetUnrecognizedMessageCallback(data_ov123_020e1728->f0, DWCi_GT2UnrecognizedMessageCallback);
    return r;
}
