#include "m2c.h"

M2C_UNK func_020377c4();                            /* extern */
M2C_UNK func_0204a60c();                            /* extern */
M2C_UNK func_0204a610();                            /* extern */
M2C_UNK func_0204a614();                            /* extern */
M2C_UNK func_0204b0dc();                            /* extern */
extern s32 data_0213dca8;
extern s32 data_0213dcbc;

void func_0204b3cc(void) {
    s32 temp_r1;

    func_0204a610();
    temp_r1       = data_0213dcbc - 1;
    data_0213dcbc = temp_r1;
    if (temp_r1 == 0) {
        func_0204b0dc();
        if (data_0213dca8 != 0) {
            func_020377c4();
            data_0213dca8 = 0;
        }
        func_0204a614();
        func_0204a60c();
        return;
    }
    func_0204a614();
}
