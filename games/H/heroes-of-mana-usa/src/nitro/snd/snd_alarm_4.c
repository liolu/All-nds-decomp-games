#include "engine.h"
#include "m2c.h"

extern s32 sCallbackTable;

void SNDi_CallAlarmHandler(s32 data) {
    s32 (*handler)(s32);
    s32 entry;

    entry = ((u8) data * 0xC) + (s32) &sCallbackTable;
    if ((u8) (data >> 8) != M2C_FIELD(entry, u8 *, 8)) {
        return;
    }
    handler = M2C_FIELD(entry, s32(**)(s32), 0);
    if (handler == NULL) {
        return;
    }
    handler(M2C_FIELD(entry, s32 *, 4));
}
