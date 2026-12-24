/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_02226e34(...);
void func_ov073_0222bf54(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02230a28;

void func_ov073_0222bf28(s32 arg0) {
    if (func_ov073_02226e34(arg0 + 0x778) != 0) {
        func_ov073_0222bf54(arg0 + 0x778);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230a28));
}
}
