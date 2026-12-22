#include "m2c.h"

M2C_UNK func_020b2950();                            /* extern */
M2C_UNK func_020b2964();                         /* extern */
M2C_UNK func_020b2978();                         /* extern */
extern s32 data_02167080;

void func_020b2988(void) {
    if (data_02167080 == 0) {
        return;
    }
    func_020b2950();
    func_020b2964(data_02167080);
    func_020b2978(data_02167080);
}
