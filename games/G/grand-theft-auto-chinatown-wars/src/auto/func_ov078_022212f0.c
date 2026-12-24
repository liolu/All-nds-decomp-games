/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_02221fe8();
void func_020af480();
extern M2C_UNK data_ov078_022310a8;

void func_ov078_022212f0(s32 arg0) {
    if (func_ov078_02221fe8(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov078_022310a8));
    }
}
