/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a1380();
void func_020a7e08();
extern M2C_UNK data_021ec7a8;

void func_020a13e4(void **arg0) {
    u32 var_r3;
    void **var_r4;
    void *temp_r2;
    void *temp_r2_2;

    var_r3 = 0;
    var_r4 = arg0;
    do {
        temp_r2 = *var_r4;
        if (temp_r2 != NULL) {
            temp_r2_2 = M2C_FIELD(temp_r2, void **, 4);
            if (temp_r2_2 != NULL) {
                M2C_FIELD(temp_r2_2, s16 *, 6) = 1;
            }
        }
        var_r3 += 1;
        var_r4 = (void **) ((s8 *) var_r4 + 4);
    } while (var_r3 < 4U);
    func_020a1380((s32) arg0);
    func_020a7e08((s32) &data_021ec7a8);
}
