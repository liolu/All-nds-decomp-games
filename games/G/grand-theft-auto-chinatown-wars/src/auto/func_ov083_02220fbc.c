/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov083_02221f7c();
void func_020af480();
extern M2C_UNK data_ov083_0222d498;

void func_ov083_02220fbc(s32 arg0) {
    if (func_ov083_02221f7c(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d498));
    }
}
