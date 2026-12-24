/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov000_022010c4();
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov000_0221708c;

void func_ov000_022010a0(s32 arg0) {
    if (func_ov000_022010c4(arg0) != 0) {
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_0221708c));
    }
}
