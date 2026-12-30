/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 pad : 19;
    u32 subtract : 1;
    u32 amount : 6;
    u32 pad1 : 6;
} WaitModifier;
typedef struct {
    u8 pad[4];
    WaitModifier waitModifier;
} UnitStatusWait;
void RagTimeSetToX(void *obj, s32 v);
void SetATTACK_RagTime(Unit *unit) {
    UnitStatusWait *status;
    u16 attackNo;
    u32 attackWord;
    s32 wait;
    s32 flags;

    attackNo   = unit->attackId;
    attackWord = *(u32 *) ((u8 *) gGameData->attackParams + attackNo * 0x14 + 0x18);
    status     = (UnitStatusWait *) unit->status;
    if (status != NULL && attackNo != 0) {
        if (status->waitModifier.subtract) {
            wait = (attackWord >> 0x13) - (s32) status->waitModifier.amount;
        } else {
            wait = (attackWord >> 0x13) + (s32) status->waitModifier.amount;
        }
        flags = unit->effectFlags;
        if (wait < 0) {
            wait = 0;
        }
        if (flags & 2) {
            wait = wait >> 1;
        }
        if (flags & 0x10) {
            wait = wait << 1;
        }
        RagTimeSetToX(unit, wait);
    }
}
