#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0203a80c();                         /* extern */
M2C_UNK func_0205a7cc();                            /* extern */
M2C_UNK func_0205adb0();                            /* extern */
extern M2C_UNK data_020a9380;

void func_02059604(void) {
    if (M2C_FIELD(&data_020a9380, s32 *, 0x10) == 0) {
        return;
    }
    func_0203a80c(M2C_FIELD(&data_020a9380, s32 *, 0x10) + 0xD68);
    func_0205adb0();
    func_0205a7cc();
    func_02001150(M2C_FIELD(&data_020a9380, s32 *, 0x10));
    M2C_FIELD(&data_020a9380, s32 *, 0x10) = 0;
}
