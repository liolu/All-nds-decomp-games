/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020abb1c();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov076_02226ea0;

void func_ov076_02224264(s32 arg0) {
    if (func_020abb1c((s32) &data_021ebfe3) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226ea0));
    }
}
