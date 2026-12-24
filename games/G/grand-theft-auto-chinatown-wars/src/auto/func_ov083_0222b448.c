/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov083_0222c464();
void func_ov083_0222b2fc();
void func_020a2a3c();
extern M2C_UNK data_ov083_0222e080;

s32 func_ov083_0222b448(s32 arg0) {
    func_ov083_0222c464(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e080;
    func_ov083_0222b2fc(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    return arg0;
}
