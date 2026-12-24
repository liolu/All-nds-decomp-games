/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02012d90();
void *_ZNK17TiXmlAttributeSet4FindEPKc(void *arg0, s32 arg1) {
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0x20);
    while (var_r4 != arg0) {
        if (func_02012d90(M2C_FIELD(var_r4, s32 *, 0x14) + 8, arg1) == 0) {
            return var_r4;
        }
        var_r4 = M2C_FIELD(var_r4, void **, 0x20);
    }
    return NULL;
}
