#include "m2c.h"

M2C_UNK func_02001150();                        /* extern */
M2C_UNK func_0202706c();                          /* extern */
extern s8 *data_020a8658;

void func_0203d390(void) {
    if (data_020a8658 == NULL) {
        return;
    }
    func_0202706c(*data_020a8658);
    func_02001150(data_020a8658);
    data_020a8658 = NULL;
}
