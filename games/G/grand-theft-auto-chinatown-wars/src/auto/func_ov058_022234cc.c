/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov058_0222448c();
void func_020af480();
extern M2C_UNK data_ov058_0222de48;

void func_ov058_022234cc(s32 arg0) {
    if (func_ov058_0222448c(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222de48));
    }
}
