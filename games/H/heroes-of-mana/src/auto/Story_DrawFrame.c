#include "m2c.h"

M2C_UNK Story_CopyMainOam(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Story_ClearOam();                      /* extern */
M2C_UNK Story_AnimateMap(M2C_UNK);               /* extern */
extern M2C_UNK data_ov118_020e31e0;

void Story_DrawFrame(void) {
    M2C_FIELD(&data_ov118_020e31e0, s32 *, 0) = 0x200;
    M2C_FIELD(&data_ov118_020e31e0, s32 *, 8) = 1;
    Story_ClearOam();
    Story_AnimateMap(0);
    Story_CopyMainOam(0, 0x400);
}
