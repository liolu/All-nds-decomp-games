/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_021866a8();                            /* extern */
extern s32 data_ov038_021aef1c;

void func_ov038_02186704(s32 arg0) {
    if (data_ov038_021aef1c != 0) {
        return;
    }
    data_ov038_021aef1c = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_021866a8();
}
