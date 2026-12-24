/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570();
void func_020af480();
extern M2C_UNK data_ov055_0222c928;

void func_ov055_0222a6fc(s32 arg0) {
    if (func_020aa570(arg0 + 0x4E44) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov055_0222c928));
    }
}
