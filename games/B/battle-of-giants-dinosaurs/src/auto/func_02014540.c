/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02014540(void *arg0, u32 arg1) {
    M2C_FIELD(arg0, u32 *, 0x1D0) = arg1;
    switch (arg1) {
        case 0:
            M2C_FIELD(arg0, void **, 0xB8) = (void *) (arg0 + 0xBC);
            return;
        case 1:
            M2C_FIELD(arg0, void **, 0xB8) = (void *) (arg0 + 0xCC);
            return;
        case 2:
            M2C_FIELD(arg0, void **, 0xB8) = (void *) (arg0 + 0x13C);
            return;
        case 4:
            M2C_FIELD(arg0, void **, 0xB8) = (void *) (arg0 + 0x154);
        /* fallthrough */
        default:
            return;
    }
}
