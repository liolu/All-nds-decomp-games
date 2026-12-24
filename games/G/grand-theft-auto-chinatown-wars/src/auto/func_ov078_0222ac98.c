/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_0222483c();
void func_020abc28();
void func_020af480();
extern M2C_UNK data_ov078_022317e0;

void func_ov078_0222ac98(s32 arg0, s32 arg1) {
    if (func_ov078_0222483c(arg0) != 0) {
        func_020abc28(arg0 + 0x3C, arg1);
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov078_022317e0));
    }
}
