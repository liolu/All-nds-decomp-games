/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov097_0222671c();
void func_020af480();
extern M2C_UNK data_ov097_022302b0;

void func_ov097_0222b62c(s32 arg0) {
    if ((func_ov097_0222671c(arg0 + 0x1398) != 0) && (func_ov097_0222671c(arg0 + 0x1A3C) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov097_022302b0));
    }
}
