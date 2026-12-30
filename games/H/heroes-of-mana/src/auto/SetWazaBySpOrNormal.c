/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetUseWaza(void *, s32, u16);

void SetWazaBySpOrNormal(void *unitPtr, void *wazaSlot) {
    s32 slot;
    Unit *unit;

    unit = unitPtr;
    slot = wazaSlot;
    SetUseWaza(unit, slot, M2C_FIELD((((s32) unit->status) + (slot * 2)), u16 *, 0x14));
}
