#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(M2C_UNK);
};

extern "C" {

M2C_UNK func_02026824(...); /* extern */
M2C_UNK func_0202d548(...);             /* extern */
M2C_UNK func_0202d620(...);                 /* extern */
M2C_UNK func_0202d634(...);                      /* extern */
M2C_UNK func_0202d660(...);                      /* extern */
M2C_UNK func_0202e334(...);                      /* extern */
M2C_UNK func_0202e4ec(...); /* extern */
M2C_UNK func_0202e87c(...);        /* extern */
M2C_UNK func_0202ee10(...);                 /* extern */
M2C_UNK func_0203a0f0(...);                      /* extern */
M2C_UNK func_0203a268(...);             /* extern */
s32 func_020a156c(...);                                /* extern */
s32 func_020a1638(...);                                /* extern */
s32 func_020a164c(...);                                /* extern */
M2C_UNK func_020bca4c(...);   /* extern */
M2C_UNK func_02147414(...); /* extern */
extern u32 data_021795ac;
extern M2C_UNK data_0217ceb8;
extern s32 data_021bf920;
extern M2C_UNK func_02018960;
extern M2C_UNK func_02018f28;
extern M2C_UNK func_02018f54;
extern M2C_UNK func_02030aec;

s8 *func_02039bbc(s8 *arg0, M2C_UNK arg1) {
    s32 var_r4;
    u32 temp_r5;

    func_02026824(arg0, arg1, 5, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217ceb8;
    M2C_FIELD(arg0, s32 *, 0x2584) = 0;
    func_0202e334(arg0 + 0x2588, 0);
    func_0202d548(arg0 + 0x2B60, 0);
    temp_r5                        = (u32) data_021795ac >> 5;
    M2C_FIELD(arg0, u32 *, 0x2BDC) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    func_02147414(arg0 + 0x2BE4, 0x12, 0x2C, &func_02030aec, &func_02018f28);
    func_02147414(arg0 + 0x2EFC, 6, 0x1C, &func_02018960, &func_02018f54);
    M2C_FIELD(arg0, s32 *, 0x2FA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FB8) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FBC) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FC0) = -1;
    *(u16 *) 0x04001008            = (*(u16 *) 0x04001008 & ~3) | 2;
    var_r4                         = 0x23;
    if ((func_020a156c() != -1) || (func_020a164c() != 0)) {
        var_r4 += 4;
    }
    if (func_020a1638() != 0) {
        var_r4 += 4;
    }
    func_0202e4ec(arg0 + 0x2588, 4, 4, 0x1C, 0x14, var_r4);
    func_0202e87c(arg0 + 0x2588, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), 1);
    func_0202ee10(arg0 + 0x2588, data_021bf920);
    func_0202d620(arg0 + 0x2B60, (u16) (temp_r5 + 0x20));
    M2C_FIELD(arg0, u16 *, 0x2B90) = (u16) M2C_FIELD(arg0, u16 *, 0x2B70);
    func_0202d634(arg0 + 0x2B60);
    func_0203a0f0(arg0);
    func_0202d660(arg0 + 0x2B60);
    func_0203a268(arg0, 0x17);
    func_020bca4c(1, 1, 0);
    return arg0;
}
}
