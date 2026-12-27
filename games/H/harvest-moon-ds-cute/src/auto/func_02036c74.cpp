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

struct Q {
    u8 pad[0x3C0];
    u8 f;
};
extern "C" {

M2C_UNK func_02013a18(...);                            /* extern */
M2C_UNK func_0201ce1c(...);                      /* extern */
M2C_UNK func_02036e70(...);                      /* extern */
M2C_UNK func_020371a0(...);                 /* extern */
s32 func_0203731c(...);                     /* extern */
M2C_UNK func_020b259c(...);                     /* extern */
M2C_UNK func_020b27e8(...);                     /* extern */
M2C_UNK func_0211959c(...); /* extern */
extern M2C_UNK data_022cbd38;

void func_02036c74(s8 *arg0) {
    s32 var_r7;
    s8 *var_r8;
    s32 var_r9;

    func_02013a18();
    ((VC0 *) ((s8 *) (arg0) + 0x23C4))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x2408))->v2();
    if (((struct Q *) (arg0 + 0x2000))->f != 0) {
        func_02036e70(arg0);
        ((struct Q *) (arg0 + 0x2000))->f = 0;
    }
    var_r9 = 0;
    var_r7 = 0;
    var_r8 = arg0 + 0x2464;
    do {
        func_020371a0(arg0, var_r7);
        if ((var_r9 | func_0203731c(arg0, var_r7)) != 0) {
            var_r9 = 1;
        } else {
            var_r9 = 0;
        }
        func_0211959c(&data_022cbd38, 0, 0, var_r8 + 4, 1);
        var_r7 += 1;
        var_r8 += 0x1C;
    } while (var_r7 < 0x15);
    if (var_r9 != 0) {
        func_020b27e8(0);
        func_020b259c(0);
    }
    ((VC2 *) ((s8 *) (arg0) + 0x5EB0))->v2();
    func_0201ce1c(arg0 + 0x5EB4);
    ((VC3 *) ((s8 *) (arg0) + 0x5EF0))->v2();
    func_0201ce1c(arg0 + 0x5EF4);
}
}
