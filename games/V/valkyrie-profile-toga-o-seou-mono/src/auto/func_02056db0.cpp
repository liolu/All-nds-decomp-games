/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0204e330(...);
void func_0204c844(...);
extern M2C_UNK data_020a0170;
extern M2C_UNK data_020b8274;

void func_02056db0(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 var_r1;
    s8 *temp_r0;
    s8 *temp_r1;

    temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x108));
    if (temp_r0 == arg1) {
        return;
    }
    var_r1 = (s32) (0);
    if (temp_r0 != 0) {
        var_r1 = (s32) (func_0204e330(8));
        if (var_r1 != 0) {
            M2C_FIELD(var_r1, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a0170);
            M2C_FIELD(var_r1, s8 **, 4)      = (s8 *) (NULL);
        }
        M2C_FIELD(var_r1, s8 **, 4) = (s8 *) ((s8 *) M2C_FIELD(arg0, s8 **, 0x108));
    }
    M2C_FIELD(arg0, s8 **, 0x108) = (s8 *) (arg1);
    if (var_r1 != 0) {
        if (arg2 != 0) {
            if (var_r1 != 0) {
                func_0204c844(&data_020b8274, var_r1, 0, 4);
            }
        } else if (var_r1 != 0) {
            ((VC0 *) ((M2C_UNK *) var_r1))->v();
        }
    }
    if (arg1 == 0) {
        return;
    }
    temp_r1                      = (s8 *) (M2C_FIELD(arg0, s8 **, 0x108));
    M2C_FIELD(temp_r1, s32 *, 4) = (s32) ((s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1));
}
}
