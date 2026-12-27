#include "m2c.h"

class VC_0201854c {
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
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
extern M2C_UNK data_02174838;
extern M2C_UNK data_021749b8;

void *func_02019a6c(s8 *arg0) {
    s8 *p                               = arg0 + 0x384;
    M2C_FIELD(arg0, M2C_UNK **, 0x2B84) = &data_02174838;
    if (((VC_0201854c *) (p + 0x2800))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2B8C));
        M2C_FIELD(arg0, s32 *, 0x2B88) = 0;
    }
    func_02008bc8(arg0 + 0x2B78);
    func_0200538c(arg0 + 0x2B6C);
    func_02008bc8(arg0 + 0x25B8);
    func_0200538c(arg0 + 0x25AC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2560) = &data_021749b8;
    func_02025d3c(arg0 + 0x2560);
    M2C_FIELD(arg0, M2C_UNK **, 0x2514) = &data_021749b8;
    func_02025d3c(arg0 + 0x2514);
    M2C_FIELD(arg0, M2C_UNK **, 0x24C8) = &data_021749b8;
    func_02025d3c(arg0 + 0x24C8);
    M2C_FIELD(arg0, M2C_UNK **, 0x247C) = &data_021749b8;
    func_02025d3c(arg0 + 0x247C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_021749b8;
    func_02025d3c(arg0 + 0x2430);
    M2C_FIELD(arg0, M2C_UNK **, 0x23E4) = &data_021749b8;
    func_02025d3c(arg0 + 0x23E4);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
