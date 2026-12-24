/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0200f368();         /* extern */
M2C_UNK _ZN11TiXmlStringD1Ev();                  /* extern */
M2C_UNK _ZN11TiXmlString4initEmm();             /* extern */
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

void _ZN11TiXmlString7reserveEm(M2C_UNK **arg0, u32 arg1) {
    s32 tmp_1;
    s32 tmp_0;
    M2C_UNK *sp0;
    M2C_UNK *temp_r1;
    M2C_UNK *temp_r1_2;

    if (arg1 > (u32) M2C_FIELD(*arg0, u32 *, 4)) {
        sp0   = &_ZN11TiXmlString8nullrep_E;
        tmp_0 = M2C_FIELD(*arg0, s32 *, 0);
        _ZN11TiXmlString4initEmm(&sp0, tmp_0, arg1);
        temp_r1 = *arg0;
        tmp_1   = M2C_FIELD(temp_r1, s32 *, 0);
        func_0200f368((s8 *) sp0 + 8, (s8 *) temp_r1 + 8, tmp_1);
        temp_r1_2 = *arg0;
        *arg0     = sp0;
        sp0       = temp_r1_2;
        _ZN11TiXmlStringD1Ev(&sp0);
    }
}
