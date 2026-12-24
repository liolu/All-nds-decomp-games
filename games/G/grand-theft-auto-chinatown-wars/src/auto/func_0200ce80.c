/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff95a0();
extern M2C_UNK data_021726e0;
void func_0200ce80(void *arg0, s32 arg1, s8 arg2) {
    s8 var_r2;
    void *temp_r1;
    var_r2 = arg2;
    if (var_r2 == (-1)) {
        temp_r1 = *(
            (void **) (((s8 *) (*((void **) func_01ff95a0((s32) (&data_021726e0), (s32) (*((u16 *) (((s8 *) arg0) + 0))))))) +
                       0xC));
        temp_r1 = ((s8 *) ((temp_r1 + (*((u16 *) (((s8 *) temp_r1) + 4)))) + (arg1 << 5))) + 0xA;
        var_r2  = *((s8 *) temp_r1);
    }
    *((s32 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0xC))) + (0x3C * arg1))) + 0x10)) = (s32) var_r2;
}
