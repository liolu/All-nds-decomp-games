#include "m2c.h"

M2C_UNK Option_DrawSaveDetailScreen();                      /* extern */
M2C_UNK Option_ClearSubForObjectives();                      /* extern */
M2C_UNK Option_ClearSubForEvents();                      /* extern */
M2C_UNK Option_ClearSubForConfig();                      /* extern */
extern M2C_UNK data_ov115_020e9140;

void Option_DrawSubByPage(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov115_020e9140, s32 *, 0x858) << 0x10) >> 0x18;
    switch (temp_r0) {                              /* irregular */
        case 0x1:
        case 0x2:
        /* fallthrough */
        case 0x80:
        case 0x20:
            Option_DrawSaveDetailScreen();
            return;
        case 0x4:
            Option_ClearSubForConfig();
            return;
        case 0x18:
            Option_ClearSubForObjectives();
            return;
        case 0x40:
            Option_ClearSubForEvents();
            return;
    }
}
