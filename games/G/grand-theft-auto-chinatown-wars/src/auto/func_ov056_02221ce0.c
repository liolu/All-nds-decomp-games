/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov056_02222ebc();
void func_020af480();
extern M2C_UNK data_ov056_0222be58;

void func_ov056_02221ce0(s32 arg0) {
    if (func_ov056_02222ebc(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222be58));
    }
}
