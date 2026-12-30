#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[8];
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2c;
} Dst;
extern s32 Wifi_GetRecordGradeTotal(u16);

void WifiSetupRecord_FillFromSave(Dst *d, s32 idx) {
    FreeBattleRecordResult *s;
    if (idx == 0x7f) {
        return;
    }
    s = &gGameData->save->unk_0[idx];
    if (s->unk_C_31 == 0) {
        return;
    }
    d->f8  = 1;
    d->fc  = Wifi_GetRecordGradeTotal(idx - 0x32);
    d->f10 = s->clearTime;
    d->f14 = s->unk_0_22;
    d->f18 = s->unk_0_12;
    d->f1c = s->unk_C_14;
    d->f20 = s->unk_C_0;
    d->f24 = s->unk_0_2;
    d->f28 = s->unk_10_0;
    d->f2c = s->unk_10_14;
}
