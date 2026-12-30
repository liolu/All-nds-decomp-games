#include "m2c.h"

M2C_UNK SaveSelect_DrawDetailScreen();                      /* extern */
M2C_UNK SaveSelect_ClearSubSprites();                      /* extern */
extern M2C_UNK data_ov114_020e6148;

void SaveSelect_DrawSubByMode(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov114_020e6148, s32 *, 0x514) << 0xB) >> 0x18;
    switch (temp_r0) {                              /* irregular */
        case 1:
            SaveSelect_DrawDetailScreen();
            return;
        case 2:
            SaveSelect_DrawDetailScreen();
            return;
        case 4:
            SaveSelect_ClearSubSprites();
            return;
    }
}
