/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200f368();        /* extern */
M2C_UNK func_0200f388();                      /* extern */
M2C_UNK _ZN11TiXmlStringD1Ev();                  /* extern */
M2C_UNK _ZN11TiXmlString4initEmm();        /* extern */
extern M2C_UNK _ZN11TiXmlString8nullrep_E;

M2C_UNK **_ZN11TiXmlString6assignEPKcm(M2C_UNK **arg0, M2C_UNK arg1, u32 arg2) {
    M2C_UNK *sp0;
    M2C_UNK *temp_ip;
    M2C_UNK *temp_r1;
    u32 temp_r3;

    temp_ip = *arg0;
    temp_r3 = M2C_FIELD(temp_ip, u32 *, 4);
    if ((arg2 > temp_r3) || (temp_r3 > (u32) ((arg2 + 8) * 3))) {
        sp0 = &_ZN11TiXmlString8nullrep_E;
        _ZN11TiXmlString4initEmm(&sp0, arg2, arg2);
        func_0200f368((s8 *) sp0 + 8, arg1, arg2);
        temp_r1 = *arg0;
        *arg0   = sp0;
        sp0     = temp_r1;
        _ZN11TiXmlStringD1Ev(&sp0);
    } else {
        func_0200f388((s8 *) temp_ip + 8, arg1, arg2);
        M2C_FIELD(*arg0, u32 *, 0)                                          = arg2;
        M2C_FIELD(((s8 *) (*arg0) + M2C_FIELD((*arg0), u32 *, 0)), s8 *, 8) = 0;
    }
    return arg0;
}
