/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02066338();
extern M2C_UNK data_021e273c;

s32 func_ov117_0223c5c0(void *arg0) {
    if (((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) > 3) && (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 0xC)) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x5E0) != 0xC) && (M2C_FIELD(arg0, s32 *, 0x5BC) == 0)) {
        func_02066338((s32) arg0);
        return 1;
    }
    return 0;
}
