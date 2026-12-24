#include "m2c.h"

void func_02041b3c();
void func_0203cb6c();
void func_0205a4dc();
void func_0203d628(void *arg0) {

    if (M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x120), s32(**)(), 0x10)(M2C_FIELD(arg0, void ***, 0x120)) == 0) {
        func_02041b3c(M2C_FIELD(arg0, void ***, 0x120));
    } else if (M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x120), s32(**)(), 0x10)(M2C_FIELD(arg0, void ***, 0x120)) == 2) {
        func_0203cb6c((s32) M2C_FIELD(arg0, void ***, 0x120));
    }
    func_0205a4dc(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s32 *, 0x6C) + 0x20);
    M2C_FIELD(arg0, void ***, 0x120) = NULL;
}
