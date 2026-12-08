/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_02194c14();                            /* extern */
extern s32 data_ov038_021afcf0;

void func_ov038_02194c8c(s32 arg0) {
    if (data_ov038_021afcf0 != 0) {
        return;
    }
    data_ov038_021afcf0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_02194c14();
}
