#include "m2c.h"

M2C_UNK func_02001150();                        /* extern */
M2C_UNK func_020286e8();                          /* extern */
extern s8 *data_020a85b4;

void func_02036858(void) {
    if (data_020a85b4 == NULL) {
        return;
    }
    func_020286e8(*data_020a85b4);
    func_02001150(data_020a85b4);
    data_020a85b4 = NULL;
}
