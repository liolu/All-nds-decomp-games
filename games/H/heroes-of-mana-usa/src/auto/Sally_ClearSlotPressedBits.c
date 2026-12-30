/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov112_state.h"

extern SallyUnitSlot sSallyUnitSlots[];
void Sally_ClearSlotPressedBits(void) {
    SallyUnitSlot *slot;
    s32 i;

    slot = sSallyUnitSlots;
    for (i = 0; i < 0xB; i++, slot++) {
        slot->button1Pressed = 0;
        slot->button2Pressed = 0;
    }
}
