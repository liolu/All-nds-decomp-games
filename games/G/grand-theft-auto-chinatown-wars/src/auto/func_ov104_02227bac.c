/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov104_022276b4();
void func_020af480();
extern M2C_UNK data_ov104_0222bc40;

void func_ov104_02227bac(s32 arg0) {
    if (func_ov104_022276b4(arg0 + 0x1810) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222bc40));
    }
}
