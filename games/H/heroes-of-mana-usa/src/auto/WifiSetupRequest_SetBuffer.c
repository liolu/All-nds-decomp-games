#include "m2c.h"
#include "ov123_state.h"

void WifiSetupRequest_SetBuffer(s32 callback, s32 callbackArg) {
    sServer->buffer     = 0;
    sServer->bufferSize = 0;
    sServer->pos        = 0;
    sServer->unk_E30    = callback;
    sServer->unk_E34    = callbackArg;
    sServer->unk_E24    = 0;
}
