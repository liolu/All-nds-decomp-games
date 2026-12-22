#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_020561fc();                         /* extern */
extern s32 data_020a9324;

void func_02055520(void) {
    if (data_020a9324 == 0) {
        return;
    }
    func_020561fc(data_020a9324 + 0x58);
    func_02001150(data_020a9324);
    data_020a9324 = 0;
}
