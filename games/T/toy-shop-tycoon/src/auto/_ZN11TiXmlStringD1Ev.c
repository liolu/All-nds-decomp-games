#include "m2c.h"

void func_020271bc();
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

s32 *_ZN11TiXmlStringD1Ev(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != (s32) &_ZN11TiXmlString8nullrep_E) {
        func_020271bc(temp_r0);
    }
    return arg0;
}
