/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020017f8();
extern M2C_UNK data_027e0928;

void func_02074094(void *arg0) {
    if (M2C_FIELD(arg0, void ***, 0xC) != NULL) {
        func_020017f8((s32) &data_027e0928, (s32) (arg0 + 0xC));
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0xC), M2C_UNK (**)(), 0x50)(M2C_FIELD(arg0, void ***, 0xC));
    }
}
