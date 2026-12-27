/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02146a18();                    /* extern */
extern s32 data_021f48dc;
extern s32 data_021f48e0;

void func_020ca698(s32 arg0) {
    if ((u32) (data_021f48dc + 1) <= 1U) {
        return;
    }
    func_02146a18(data_021f48e0, arg0);
    data_021f48dc = arg0;
}
