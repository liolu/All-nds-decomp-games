/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void WH_SetError(s32);
typedef struct {
    u16 apiid;
    u16 errcode;
    u8 unk_4[28];
    void (*arg)(s32);
} MpSendResult;
void WH_StateOutSetMPData(MpSendResult *result) {
    u16 errcode = result->errcode;
    if (errcode != 0 && errcode != 0xf) {
        WH_SetError(errcode);
    } else if (result->arg != NULL) {
        result->arg(errcode == 0);
    }
}
