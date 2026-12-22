#include "m2c.h"

M2C_UNK func_02001150();                        /* extern */
M2C_UNK func_020286e8();                          /* extern */
extern s8 *data_020a85e4;

void func_02039ee4(void) {
    if (data_020a85e4 == NULL) {
        return;
    }
    func_020286e8(*data_020a85e4);
    func_02001150(data_020a85e4);
    data_020a85e4 = NULL;
}
