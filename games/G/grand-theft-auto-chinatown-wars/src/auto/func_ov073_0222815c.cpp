/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480(...);
extern M2C_UNK data_ov073_02231548;
extern M2C_UNK data_ov073_02231558;

void func_ov073_0222815c(s8 *arg0) {
    s32 temp_r1;
    s8 var_r2;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x54));
    if (temp_r1 == 1) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231558));
        return;
    }
    if (temp_r1 == 0) {
        var_r2 = (s8) (1);
    } else {
        var_r2 = (s8) (0);
    }
    M2C_FIELD(arg0, s8 *, 0x58) = (s8) (var_r2);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02231548));
}
}
