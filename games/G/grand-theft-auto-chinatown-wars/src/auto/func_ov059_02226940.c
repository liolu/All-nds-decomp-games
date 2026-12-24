/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_02016cbc();
s32 func_ov059_0222697c();
void func_020af480();
extern M2C_UNK data_ov059_022294c8;

void func_ov059_02226940(s32 arg0, s32 arg1, s32 arg2) {
    s8 var_r1;

    func_020b785c(arg0 + 0x50, arg1);
    func_02016cbc(arg0 + 0x40, arg2);
    if (func_ov059_0222697c(arg0) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x69) = var_r1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022294c8));
}
