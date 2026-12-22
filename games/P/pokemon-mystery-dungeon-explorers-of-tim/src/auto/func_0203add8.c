#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0203b64c();                     /* extern */
extern s32 data_020a85f0;

s32 func_0203add8(void) {
    if (data_020a85f0 == 0) {
        return 0;
    }
    func_0203b64c(1);
    func_02001150(data_020a85f0);
    data_020a85f0 = 0;
    return 1;
}
