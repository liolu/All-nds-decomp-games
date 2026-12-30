#include "m2c.h"

M2C_UNK Title_UpdateSubScreenMain();                      /* extern */
M2C_UNK Title_UpdateSubScreenSecond();                      /* extern */
extern M2C_UNK data_ov113_020e4944;

void Title_UpdateSubScreenByMode(void) {
    u32 temp_r0;

    temp_r0 = (u32) M2C_FIELD(&data_ov113_020e4944, u32 *, 0x410) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 1:
            Title_UpdateSubScreenMain();
            return;
        case 2:
            Title_UpdateSubScreenSecond();
            return;
    }
}
