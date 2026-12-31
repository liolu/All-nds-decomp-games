#include "m2c.h"

void func_0205f68c();
void func_0206595c();
void func_ov000_021c97b4(s32 arg0) {
    func_0205f68c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x8D4) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x67C) == 0) {
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x9BC), M2C_UNK (**)(), 0x44)(M2C_FIELD(arg0, void ***, 0x9BC));
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x9C0), M2C_UNK (**)(), 0x44)(M2C_FIELD(arg0, void ***, 0x9C0));
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x9C4), M2C_UNK (**)(), 0x44)(M2C_FIELD(arg0, void ***, 0x9C4));
    }
    func_0206595c(arg0);
}
