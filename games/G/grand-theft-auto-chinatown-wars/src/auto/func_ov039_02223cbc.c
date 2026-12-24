/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020bfc3c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov039_022273a0;

void func_ov039_02223cbc(s32 arg0) {
    if (func_020bfc3c((s32) &data_021ebfe9) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_022273a0));
    }
}
