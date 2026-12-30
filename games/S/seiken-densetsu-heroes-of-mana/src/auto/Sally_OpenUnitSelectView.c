#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

s32 MIi_CpuClearFast(s32, s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2_GetBG0ScrPtr();
s32 G2_GetBG1ScrPtr();
s32 Sally_LoadUnitSlotSprites();
extern SallyParams sSallyParams;
extern SallyWork sSallyWork;
extern s32 data_ov112_020e7aa8[];
extern SallyList sSallyList;
extern SallyUnitSlot sSallyUnitSlots[];

void Sally_OpenUnitSelectView(void) {
    s32 i;
    u8 *slot;

    MIi_CpuCopy16(data_ov112_020e7aa8[sSallyWork.unitSlotCount + 4], G2_GetBG1ScrPtr(), 0x800);
    sSallyWork.mode = 1;
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    if (sSallyParams.mode != 0) {
        *(volatile s32 *) REG_BG0OFS_ADDR = 0x01FE0004;
    } else {
        *(volatile s32 *) REG_BG0OFS_ADDR = 0x01FE0000;
    }
    Sally_LoadUnitSlotSprites();
    i                          = 0;
    sSallyList.pressedItemId   = 0;
    sSallyList.openSkillTypeId = 0;
    sSallyList.openSkillId     = 0;
    if (sSallyParams.mode == 0) {
        return;
    }
    slot = (u8 *) &sSallyUnitSlots;
    do {
        i += 1;
        M2C_FIELD(slot, u16 *, 0x202) = (u16) (M2C_FIELD(slot, u16 *, 0x202) & ~3);
        slot += 0x204;
    } while (i < 0xB);
}
