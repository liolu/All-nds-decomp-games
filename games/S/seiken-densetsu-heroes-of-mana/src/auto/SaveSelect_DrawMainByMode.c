#include "m2c.h"

M2C_UNK SaveSelect_ClearMainSprites();                      /* extern */
M2C_UNK SaveSelect_DrawChoiceScreen();                      /* extern */
M2C_UNK SaveSelect_DrawSlotList();                      /* extern */
extern M2C_UNK data_ov114_020e11e8;

void SaveSelect_DrawMainByMode(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov114_020e11e8, s32 *, 0x514) << 0xB) >> 0x18;
    switch (temp_r0) {                              /* irregular */
        case 1:
            SaveSelect_DrawSlotList();
            return;
        case 2:
            SaveSelect_DrawChoiceScreen();
            return;
        case 4:
            SaveSelect_ClearMainSprites();
            return;
    }
}
