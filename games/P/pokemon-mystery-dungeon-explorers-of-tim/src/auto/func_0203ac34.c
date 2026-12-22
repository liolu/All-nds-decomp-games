#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_0203b64c();                     /* extern */
extern s32 data_022a56a4;

void func_0203ac34(void) {
    if (data_022a56a4 == 0) {
        return;
    }
    func_0203b64c(0);
    func_02001150(data_022a56a4);
    data_022a56a4 = 0;
}
