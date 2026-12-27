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

M2C_UNK func_02023450(...); /* extern */
M2C_UNK func_02029b98(...);             /* extern */
M2C_UNK func_02029b70(...);                 /* extern */
M2C_UNK func_02029b44(...);                      /* extern */
M2C_UNK func_02029b18(...);                      /* extern */
M2C_UNK func_0202adb0(...);                      /* extern */
M2C_UNK func_0202ac54(...); /* extern */
M2C_UNK func_0202a5a0(...);        /* extern */
M2C_UNK func_0202a528(...);                 /* extern */
M2C_UNK func_02036848(...);                      /* extern */
M2C_UNK func_02036720(...);             /* extern */
s32 func_020a3c80(...);                                /* extern */
s32 func_020a3c6c(...);                                /* extern */
s32 func_020a3b98(...);                                /* extern */
M2C_UNK func_020c28f0(...);   /* extern */
M2C_UNK func_02156174(...); /* extern */
extern u32 data_021c29dc;
extern M2C_UNK data_02185848;
extern s32 data_021c2a0c;
extern M2C_UNK func_02015424;
extern M2C_UNK func_02014a98;
extern M2C_UNK func_02015590;
extern M2C_UNK func_0202d590;

s8 *func_02036cb0(s8 *arg0, M2C_UNK arg1) {
    s32 var_r4;
    u32 temp_r5;

    func_02023450(arg0, arg1, 5, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02185848;
    M2C_FIELD(arg0, s32 *, 0x2584) = 0;
    func_0202adb0(arg0 + 0x2588, 0);
    func_02029b98(arg0 + 0x2B60, 0);
    temp_r5                        = (u32) data_021c29dc >> 5;
    M2C_FIELD(arg0, u32 *, 0x2BDC) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    func_02156174(arg0 + 0x2BE4, 0x12, 0x2C, &func_0202d590, &func_02014a98);
    func_02156174(arg0 + 0x2EFC, 6, 0x1C, &func_02015424, &func_02015590);
    M2C_FIELD(arg0, s32 *, 0x2FA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FB8) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FBC) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FC0) = -1;
    *(u16 *) 0x04001008            = (*(u16 *) 0x04001008 & ~3) | 2;
    var_r4                         = 0x23;
    if ((func_020a3c80() != -1) || (func_020a3b98() != 0)) {
        var_r4 += 4;
    }
    if (func_020a3c6c() != 0) {
        var_r4 += 4;
    }
    func_0202ac54(arg0 + 0x2588, 4, 4, 0x1C, 0x14, var_r4);
    func_0202a5a0(arg0 + 0x2588, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), 1);
    func_0202a528(arg0 + 0x2588, data_021c2a0c);
    func_02029b70(arg0 + 0x2B60, (u16) (temp_r5 + 0x20));
    M2C_FIELD(arg0, u16 *, 0x2B90) = (u16) M2C_FIELD(arg0, u16 *, 0x2B70);
    func_02029b44(arg0 + 0x2B60);
    func_02036848(arg0);
    func_02029b18(arg0 + 0x2B60);
    func_02036720(arg0, 0x17);
    func_020c28f0(1, 1, 0);
    return arg0;
}
}
