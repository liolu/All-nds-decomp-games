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

M2C_UNK func_020188ac(...);                            /* extern */
M2C_UNK func_02023d98(...);                      /* extern */
M2C_UNK func_02045d7c(...);                      /* extern */
M2C_UNK func_020460e4(...);                 /* extern */
s32 func_02046260(...);                     /* extern */
M2C_UNK func_020bfa38(...);                     /* extern */
M2C_UNK func_020bfc84(...);                     /* extern */
M2C_UNK func_02125760(...); /* extern */
extern M2C_UNK data_022bcf4c;

void func_02045b80(s8 *arg0) {
    s32 var_r7;
    s8 *var_r8;
    s32 var_r9;

    func_020188ac();
    ((VC0 *) ((s8 *) (arg0) + 0x23C4))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x2408))->v2();
    if (((struct Q *) (arg0 + 0x2000))->f != 0) {
        func_02045d7c(arg0);
        ((struct Q *) (arg0 + 0x2000))->f = 0;
    }
    var_r9 = 0;
    var_r7 = 0;
    var_r8 = arg0 + 0x2464;
    do {
        func_020460e4(arg0, var_r7);
        if ((var_r9 | func_02046260(arg0, var_r7)) != 0) {
            var_r9 = 1;
        } else {
            var_r9 = 0;
        }
        func_02125760(&data_022bcf4c, 0, 0, var_r8 + 4, 1);
        var_r7 += 1;
        var_r8 += 0x1C;
    } while (var_r7 < 0x15);
    if (var_r9 != 0) {
        func_020bfc84(0);
        func_020bfa38(0);
    }
    ((VC2 *) ((s8 *) (arg0) + 0x5EB0))->v2();
    func_02023d98(arg0 + 0x5EB4);
    ((VC3 *) ((s8 *) (arg0) + 0x5EF0))->v2();
    func_02023d98(arg0 + 0x5EF4);
}
}
