#include "m2c.h"

void func_020271bc();
void func_020200ec();
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

void *func_0201f590(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 != (s32) &_ZN11TiXmlString8nullrep_E) {
        func_020271bc(temp_r0);
    }
    func_020200ec(arg0);
    return arg0;
}
