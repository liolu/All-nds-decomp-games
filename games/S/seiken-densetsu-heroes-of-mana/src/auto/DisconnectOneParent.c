/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;

void DisconnectOneParent(ParentInfo *parent) {

    M2C_FIELD(parent, s32 *, 0x50) &= ~1;
    parent->unk_54 = (parent->unk_54 & ~0xE0000000) | 0x20000000;
    parent->life   = 0;
    M2C_FIELD(&gWirelessWork, s32(**)(void *), 0x178)(((u8 *) parent) + 0x50);
}
