#include "m2c.h"

class VC_0202f8e4 {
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

M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02008e0c(...);                      /* extern */
M2C_UNK func_02013974(...);                      /* extern */
M2C_UNK func_0201ed10(...);                      /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
M2C_UNK func_0213b86c(...); /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169a58;
extern M2C_UNK func_0201408c;
extern M2C_UNK func_02012550;

void *func_02028538(s8 *arg0) {
    s8 *p                               = arg0 + 0x3F8;
    M2C_FIELD(arg0, M2C_UNK **, 0x37F8) = &data_021698fc;
    if (((VC_0202f8e4 *) (p + 0x3400))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x3800));
        M2C_FIELD(arg0, s32 *, 0x37FC) = 0;
    }
    func_02008e0c(arg0 + 0x37EC);
    func_0200584c(arg0 + 0x37E0);
    func_02008e0c(arg0 + 0x322C);
    func_0200584c(arg0 + 0x3220);
    func_0213b86c(arg0 + 0x2B60, 0x3D, 0x1C, &func_02012550);
    func_0213b86c(arg0 + 0x25E0, 0x20, 0x2C, &func_0201408c);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_02169a58;
    func_0201ed10(arg0 + 0x23B4);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
