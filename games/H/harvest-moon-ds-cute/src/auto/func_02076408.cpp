/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual void d4();
    virtual s32 v5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual s32 v13();
    virtual s32 v14();
};
struct Holder {
    s32 x;
    u8 ob[8];
};
extern "C" {
void func_020911a4(Holder *, s32);
void func_020912b0(Holder *);
s32 func_0210bcdc(s32, s32);
void func_020dc8d4(s32, s32, s32);

M2C_UNK func_020025b0(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_02013688(s32);                             /* extern */
s32 func_02093728(M2C_UNK);                         /* extern */
s32 func_02093994(M2C_UNK);                         /* extern */
s32 func_020b08d8(M2C_UNK);                         /* extern */
M2C_UNK func_020b33a4(s32);                         /* extern */
M2C_UNK func_020b33ec(s32, M2C_UNK);                /* extern */
M2C_UNK func_020b3434(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020b349c();                            /* extern */
s32 func_0210bb10(s32);                             /* extern */
M2C_UNK func_0211c6a0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_02076408(void *arg0, s32 arg1) {
    Holder h;
    s32 sp14[5];
    s32 temp_r4;
    s32 n;

    if (M2C_FIELD(arg0, u8 *, 0xD532) != 1) {
        return;
    }
    if (func_020b08d8(0) != 0) {
        return;
    }
    func_020911a4(&h, M2C_FIELD(arg0, s32 *, 0xD540));
    n = 0;
    if (((V *) h.ob)->v3() == 0) {
        if (((V *) h.ob)->v5() != 0) {
            n = 4;
        } else if (((V *) h.ob)->v13() != 0) {
            n = 1;
        } else if (((V *) h.ob)->v14() != 0) {
            n = 3;
        } else {
            n = 2;
        }
    }
    func_020dc8d4(func_0210bcdc(arg1, M2C_FIELD(arg0, s32 *, 0xD540)), n + 0xC, 1);
    if (M2C_FIELD(arg0, u8 *, 0xD533) != 0) {
        if ((func_02093994(0xf9) >= 0x64) && (func_02093728(0x7d) == 0)) {
            func_0211c6a0(arg1 + 8, 0x7d, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_02093994(0xf9) >= 0x12C) && (func_02093728(0x7e) == 0)) {
            func_0211c6a0(arg1 + 8, 0x7e, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_02093994(0xf9) >= 0x2BC) && (func_02093728(0x7f) == 0)) {
            func_0211c6a0(arg1 + 8, 0x7f, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_020025b0(M2C_FIELD(arg0, s32 *, 8), func_02013688(M2C_FIELD(arg0, s32 *, 0xD534)), sp14, 0);
    temp_r4 = func_0210bb10(arg1);
    func_020b3434(0, 0);
    func_020b349c();
    func_020b33a4(temp_r4);
    func_020b33ec(temp_r4, 0);
    func_020912b0(&h);
}
}
