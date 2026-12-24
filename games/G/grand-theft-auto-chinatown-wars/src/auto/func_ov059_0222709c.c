/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov059_0222664c();
s32 func_020ad9e8();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_022296d0;

void func_ov059_0222709c(s32 arg0) {
    if ((func_ov059_0222664c(arg0) != 0) && (func_020ad9e8((s32) &data_021ec67c) == 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov059_022296d0));
    }
}
