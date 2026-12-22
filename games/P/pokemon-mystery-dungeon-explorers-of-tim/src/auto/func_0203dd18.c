#include "m2c.h"

M2C_UNK func_02001150();                        /* extern */
M2C_UNK func_0202706c();                          /* extern */
extern s8 *data_020a8670;

void func_0203dd18(void) {
    if (data_020a8670 == NULL) {
        return;
    }
    func_0202706c(*data_020a8670);
    func_02001150(data_020a8670);
    data_020a8670 = NULL;
}
