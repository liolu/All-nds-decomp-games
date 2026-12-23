/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201f254();                                /* extern */
s32 *func_02022774();                      /* extern */
extern M2C_UNK (*data_0210e294)(s32);
extern s32 data_0213bd24;
extern M2C_UNK data_02141c38;

void func_02025b60(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    if (arg0 != 0) {
        var_r4 = 1;
        if ((data_0213bd24 != 0) && (func_0201f254() != 0)) {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            data_0210e294(arg0);
            return;
        }
        temp_r0 = func_02022774(&data_02141c38);
        if (temp_r0 != NULL) {
            *temp_r0 = arg0;
        }
    }
}
