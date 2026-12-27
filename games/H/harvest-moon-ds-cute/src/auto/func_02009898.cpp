#include "m2c.h"

class VC_020096c4 {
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

M2C_UNK func_02013974(...);                      /* extern */
M2C_UNK func_0201ed10(...);                      /* extern */
M2C_UNK func_0201f45c(...);                      /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
M2C_UNK func_0213b86c(...); /* extern */
extern M2C_UNK data_021698fc;
extern M2C_UNK data_02169a58;
extern M2C_UNK data_02169e70;
extern M2C_UNK func_02004a60;

void *func_02009898(s8 *arg0) {
    s8 *p                               = arg0 + 0x2D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2ED8) = &data_021698fc;
    if (((VC_020096c4 *) (p + 0x2C00))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2EE0));
        M2C_FIELD(arg0, s32 *, 0x2EDC) = 0;
    }
    func_0213b86c(arg0 + 0x2DB8, 4, 0x30, &func_02004a60);
    M2C_FIELD(arg0, M2C_UNK **, 0x2DAC) = &data_02169a58;
    func_0201ed10(arg0 + 0x2DAC);
    func_0213b86c(arg0 + 0x25CC, 0x2A, 0x30, &func_02004a60);
    func_0213b86c(arg0 + 0x241C, 9, 0x30, &func_02004a60);
    M2C_FIELD(arg0, M2C_UNK **, 0x2410) = &data_02169a58;
    func_0201ed10(arg0 + 0x2410);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C4) = &data_02169a58;
    func_0201ed10(arg0 + 0x23C4);
    M2C_FIELD(arg0, M2C_UNK **, 0x23BC) = &data_02169e70;
    func_0201f45c(arg0 + 0x23BC);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
