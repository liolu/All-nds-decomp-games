/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov098_02221fcc();
void func_020af480();
extern M2C_UNK data_ov098_0222e320;

void func_ov098_0222100c(s32 arg0) {
    if (func_ov098_02221fcc(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e320));
    }
}
