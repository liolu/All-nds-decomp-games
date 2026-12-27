#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC4 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC5 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02017cb8();                            /* extern */
s32 func_02021ebc(s8 *);                          /* extern */
s32 func_020c6dc0(s32);                             /* extern */
M2C_UNK func_02130740(M2C_UNK *, M2C_UNK, M2C_UNK, s8 *, s32); /* extern */
extern M2C_UNK data_022c7b4c;

void func_020264b8(s8 *arg0) {
    func_02017cb8();
    if (func_020c6dc0(0x76A) == 0) {
        ((VC0 *) ((s8 *) (arg0) + 0x23C0))->v2();
        ((VC1 *) ((s8 *) (arg0) + 0x2400))->v2();
        ((VC2 *) ((s8 *) (arg0) + 0x2440))->v2();
        ((VC3 *) ((s8 *) (arg0) + 0x2480))->v2();
        ((VC4 *) ((s8 *) (arg0) + 0x24C0))->v2();
    }
    if (M2C_FIELD(arg0, u8 *, 0x2580) == 0) {
        return;
    }
    ((VC5 *) ((s8 *) (arg0) + 0x2510))->v2();
    if (func_02021ebc(arg0 + 0xC) != 0) {
        return;
    }
    func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x2554, 0);
}
}
