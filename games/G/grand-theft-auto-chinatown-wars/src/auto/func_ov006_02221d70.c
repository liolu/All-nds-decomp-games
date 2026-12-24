/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov006_022223c0();
void func_ov006_02221d70(void *arg0) {
    M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x2960), M2C_UNK (**)(), 0x18)(M2C_FIELD(arg0, void ***, 0x2960));
    if (M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x2960), s32 (**)(), 8)(M2C_FIELD(arg0, void ***, 0x2960)) != 0) {
        func_ov006_022223c0((s32) arg0);
    }
}
