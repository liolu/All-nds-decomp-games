#include "m2c.h"

s32 Sally_IsItemEquippedOnUnit();                          /* extern */
extern M2C_UNK data_ov112_020e7afc;

s32 Sally_IsItemRowMarked(s32 arg0) {
    if (Sally_IsItemEquippedOnUnit() == 1) {
        return 1;
    }
    if (M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD57) == arg0) {
        return 1;
    }
    return 0;
}
