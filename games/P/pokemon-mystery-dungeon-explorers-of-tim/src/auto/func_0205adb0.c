#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0203a80c();                         /* extern */
extern s32 data_020a9394;

void func_0205adb0(void) {
    if (data_020a9394 == 0) {
        return;
    }
    func_0203a80c(data_020a9394 + 0xC);
    func_02001150(data_020a9394);
    data_020a9394 = 0;
}
