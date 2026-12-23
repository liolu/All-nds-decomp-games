/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0203a484();                      /* extern */
M2C_UNK func_0203b9b4();                      /* extern */
extern void *data_021096a8;
extern s32 data_02109774;

s32 func_0205315c(s32 arg0) {
    s32 temp_r1;
    void *temp_r4;
    void *temp_r5;

    temp_r1       = data_02109774 - 1;
    data_02109774 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5       = data_021096a8;
        data_021096a8 = NULL;
        if (temp_r5 != NULL) {
            func_0203a484(temp_r5 + 0xC);
            temp_r4 = M2C_FIELD(temp_r5, void **, 8);
            if (temp_r4 != NULL) {
                func_0203b9b4(temp_r4);
                func_02008784(temp_r4);
            }
            func_02008784(temp_r5);
        }
    }
    return arg0;
}
