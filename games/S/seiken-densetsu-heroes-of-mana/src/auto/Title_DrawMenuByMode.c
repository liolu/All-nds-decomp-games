#include "m2c.h"

M2C_UNK Title_DrawMainMenuButtons();                      /* extern */
M2C_UNK Title_DrawSecondMenuButtons();                      /* extern */
extern M2C_UNK data_ov113_020df944;

void Title_DrawMenuByMode(void) {
    u32 temp_r0;

    temp_r0 = (u32) M2C_FIELD(&data_ov113_020df944, u32 *, 0x410) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 1:
            Title_DrawMainMenuButtons();
            return;
        case 2:
            Title_DrawSecondMenuButtons();
            return;
    }
}
