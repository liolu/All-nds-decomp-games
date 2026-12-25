/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02066d50();
extern s32 data_020bd648;

void func_ov002_020e9f0c(void *arg0) {
    s32 temp_r1;
    s32 var_r4;
    s32 *temp_r5;
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    temp_r5 = &data_020bd648;
    var_r4  = 0;
    do {
        temp_r1 = ((struct {
                      u8 p[8];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r4];
        if (temp_r1 != 0) {
            func_02066d50(*temp_r5, temp_r1);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
