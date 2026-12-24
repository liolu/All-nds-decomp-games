/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212e66c();
void func_0212e758();
extern void *data_021f538c;

void func_0212e798(void *arg0) {
    u32 temp_r0;

    if ((M2C_FIELD(arg0, u16 *, 2) == 8) && (M2C_FIELD(arg0, u16 *, 4) == 0x16) && (M2C_FIELD(arg0, u16 *, 6) == 0x25)) {
        temp_r0 = M2C_FIELD(data_021f538c, s32 *, 0x2260) - 8;
        switch (temp_r0) {
            case 0:
                func_0212e66c(0xC);
                return;
            case 1:
            case 4:
                func_0212e758();
                return;
            case 2:
                func_0212e66c(0xC);
                break;
        }
    } else {
    }
}
