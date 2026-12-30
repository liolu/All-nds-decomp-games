#include "m2c.h"

M2C_UNK Option_DrawObjectivePage();                      /* extern */
M2C_UNK Option_DrawEventPage();                      /* extern */
M2C_UNK Option_DrawConfigPage();                      /* extern */
M2C_UNK Option_DrawSaveSlotPage();                      /* extern */
extern M2C_UNK data_ov115_020e9160;

void Option_DrawMainByPage(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov115_020e9160, s32 *, 0x858) << 0x10) >> 0x18;
    switch (temp_r0) {                              /* irregular */
        case 0x1:
        case 0x2:
        /* fallthrough */
        case 0x80:
        case 0x20:
            Option_DrawSaveSlotPage();
            return;
        case 0x4:
            Option_DrawConfigPage();
            return;
        case 0x18:
            Option_DrawObjectivePage();
            return;
        case 0x40:
            Option_DrawEventPage();
            return;
    }
}
