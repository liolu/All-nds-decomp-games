/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov097_02224614();                    /* extern */
s32 func_ov097_02224d2c();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov097_02230a58;
extern M2C_UNK data_ov097_02230a60;

void func_ov097_0222459c(void *arg0) {
    s32 sp0[2];
    s32 var_r0;
    void *temp_r0;
    void *temp_r1;

    if (func_ov097_02224d2c() != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r0 != 0) {
            if (M2C_FIELD(temp_r0, s32 *, 0x34) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 0) {
                if (func_ov097_02224614(arg0) != 0) {
                    temp_r1 = M2C_FIELD(arg0, void **, 0x24);
                    if (M2C_FIELD(temp_r1, s32 *, 0x34) == 2) {
                        M2C_FIELD(temp_r1, s32 *, 0x34) = 1;
                    }
                    goto block_10;
                }
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230a60));
                func_020b61e8(&data_021ebfe2, 7, sp0);
                func_02002a58(sp0);
                return;
            }
            goto block_10;
        }
    block_10:
        func_020af480(arg0, *(PAIR8 *) (&data_ov097_02230a58));
    }
}
