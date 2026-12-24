/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a842c();
void func_020af480();
void func_020a3bec();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_02229be8;

void func_ov089_022256a4(void *arg0, u8 arg1) {
    s32 var_r0;
    u8 temp_r2;

    var_r0 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x1D) != arg1) {
        var_r0 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x1D) = arg1;
    if ((M2C_FIELD(arg0, u8 *, 0x40) == 0) && (temp_r2 = M2C_FIELD(arg0, u8 *, 0x1C), (temp_r2 == 0))) {
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            if ((var_r0 != 0) && (temp_r2 != 0)) {
                func_020a842c((s32) &data_021ec7a8);
            }
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov089_02229be8));
            return;
        }
        if (var_r0 != 0) {
            func_020a3bec((s32) arg0, 0, 0x96);
        }
    }
}
