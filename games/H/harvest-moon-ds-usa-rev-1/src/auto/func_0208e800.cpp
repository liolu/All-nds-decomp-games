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
void func_020a9648(Holder *, s32);
void func_020a9754(Holder *);
s32 func_02123e30(s32, s32);
void func_020f5338(s32, s32, s32);

M2C_UNK func_020022c0(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_02017928(s32);                             /* extern */
s32 func_020abbd0(M2C_UNK);                         /* extern */
s32 func_020abe3c(M2C_UNK);                         /* extern */
s32 func_020c8c8c(M2C_UNK);                         /* extern */
M2C_UNK func_020cb704(s32);                         /* extern */
M2C_UNK func_020cb74c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020cb794(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020cb7fc();                            /* extern */
s32 func_02123c64(s32);                             /* extern */
M2C_UNK func_02132df0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_0208e800(void *arg0, s32 arg1) {
    Holder h;
    s32 sp14[5];
    s32 temp_r4;
    s32 n;

    if (M2C_FIELD(arg0, u8 *, 0xD532) != 1) {
        return;
    }
    if (func_020c8c8c(0) != 0) {
        return;
    }
    func_020a9648(&h, M2C_FIELD(arg0, s32 *, 0xD540));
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
    func_020f5338(func_02123e30(arg1, M2C_FIELD(arg0, s32 *, 0xD540)), n + 0xC, 1);
    if (M2C_FIELD(arg0, u8 *, 0xD533) != 0) {
        if ((func_020abe3c(0xB9) >= 0x64) && (func_020abbd0(0x7B) == 0)) {
            func_02132df0(arg1 + 8, 0x7B, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020abe3c(0xB9) >= 0x12C) && (func_020abbd0(0x7C) == 0)) {
            func_02132df0(arg1 + 8, 0x7C, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020abe3c(0xB9) >= 0x2BC) && (func_020abbd0(0x7D) == 0)) {
            func_02132df0(arg1 + 8, 0x7D, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_020022c0(M2C_FIELD(arg0, s32 *, 8), func_02017928(M2C_FIELD(arg0, s32 *, 0xD534)), sp14, 0);
    temp_r4 = func_02123c64(arg1);
    func_020cb794(0, 0);
    func_020cb7fc();
    func_020cb704(temp_r4);
    func_020cb74c(temp_r4, 0);
    func_020a9754(&h);
}
}
