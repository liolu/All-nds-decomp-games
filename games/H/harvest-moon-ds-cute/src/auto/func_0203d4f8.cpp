#include "m2c.h"
class VC {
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
M2C_UNK func_0200584c(...);
M2C_UNK func_02008e0c(...);
M2C_UNK func_02013974(...);
M2C_UNK func_0201ed10(...);
M2C_UNK func_0201f45c(...);
M2C_UNK func_020b1df8(...);
M2C_UNK func_0213b86c(...);
extern M2C_UNK data_021698fc, data_02169a58, data_02169e70, data_02171024;
extern M2C_UNK func_0203d4dc;

void *func_0203d4f8(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02171024;
    *(volatile s16 *) 0x04001050        = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2DB8) = &data_02169e70;
    func_0201f45c(arg0 + 0x2DB8);
    M2C_FIELD(arg0, M2C_UNK **, 0x2D84) = &data_021698fc;
    if (((VC *) (arg0 + 0x2D84))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2D8C));
        M2C_FIELD(arg0, s32 *, 0x2D88) = 0;
    }
    func_02008e0c(arg0 + 0x2D78);
    func_0200584c(arg0 + 0x2D6C);
    func_02008e0c(arg0 + 0x27B8);
    func_0200584c(arg0 + 0x27AC);
    func_0213b86c(arg0 + 0x248C, 0x19, 0x20, &func_0203d4dc);
    M2C_FIELD(arg0, M2C_UNK **, 0x2444) = &data_02169a58;
    func_0201ed10(arg0 + 0x2444);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_02169a58;
    func_0201ed10(arg0 + 0x23B4);
    func_02013974(arg0);
    return arg0;
}
}
