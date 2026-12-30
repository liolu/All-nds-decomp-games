/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[0x3e];
    u8 flags;
} Icon;
extern DisplayWork *gDisplay;
Icon *SetStatusIcon(s32, s32, s32, s32, u16, s32, s32, void *, s32, s32);

void PutSelectCancelBtn(void) {
    Icon *ic =
        SetStatusIcon(0xffbb, 0x1d, 0x18, 0x90, gDisplay->slot, 0, 0, gBattle->unk_38C + 0x400, gBattle->iconObjData0, 0);
    ic->flags |= 0x80;
}
