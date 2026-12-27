#include "m2c.h"

class VC_020073a4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};

extern "C" {

M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02008bc8(...);                      /* extern */
M2C_UNK func_02018808(...);                      /* extern */
M2C_UNK func_02025d3c(...);                      /* extern */
M2C_UNK func_0202665c(...);                      /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_021749b8;
extern M2C_UNK data_02174f6c;

void *func_02007480(s8 *arg0) {
    s8 *p                               = arg0 + 0x44;
    M2C_FIELD(arg0, M2C_UNK **, 0x3080) = &data_02174f6c;
    func_0202665c(arg0 + 0x3080);
    M2C_FIELD(arg0, M2C_UNK **, 0x3078) = &data_02174f6c;
    func_0202665c(arg0 + 0x3078);
    M2C_FIELD(arg0, M2C_UNK **, 0x3044) = &data_02174838;
    if (((VC_020073a4 *) (p + 0x3000))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x304C));
        M2C_FIELD(arg0, s32 *, 0x3048) = 0;
    }
    func_02008bc8(arg0 + 0x3038);
    func_0200538c(arg0 + 0x302C);
    func_02008bc8(arg0 + 0x2A78);
    func_0200538c(arg0 + 0x2A6C);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_021749b8;
    func_02025d3c(arg0 + 0x23B4);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
