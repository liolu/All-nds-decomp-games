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
    virtual u8 *v7(s32);
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u8 *v7(s32);
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u8 *v7(s32);
};

extern "C" {

M2C_UNK func_020116d8(...);                  /* extern */
M2C_UNK func_02093994(...);                     /* extern */
s8 *func_020accac(...);                             /* extern */
s8 *func_020accd4(...);                             /* extern */
s8 *func_020acfbc(...);                                /* extern */
M2C_UNK func_020ad16c(...);                            /* extern */
s8 *func_020ad498(...);                                /* extern */
s32 func_020b0f38(...);                             /* extern */
s32 func_020b1de0(...);                                /* extern */
M2C_UNK func_020b1df8(...);                        /* extern */
extern M2C_UNK data_0216a928;

s32 func_0201c014(s8 **arg0, s32 arg1, s8 *arg2) {
    struct O {
        M2C_UNK *vt;
        s32 k;
        s8 *p;
    } o;
    O *po;
    s32 var_r8;
    s8 *var_r7;
    s8 var_r2;
    u32 temp_r0;
    u8 temp_r6;

    var_r7 = arg2;
    var_r2 = *var_r7;
    var_r8 = arg1;
    if (var_r2 != 0) {
        po = &o;
        do {
            temp_r6 = M2C_FIELD(var_r7, u8 *, 1);
            if (func_020b0f38((u16) (temp_r6 | ((u8) var_r2 << 8))) != 0) {
                *((VC0 *) (arg0))->v7(var_r8)     = (u8) var_r2;
                *((VC1 *) (arg0))->v7(var_r8 + 1) = temp_r6;
                var_r8 += 2;
                var_r7 += 2;
            } else if ((u8) var_r2 == 0xFF) {
                temp_r0 = temp_r6 - 0x20;
                switch (temp_r0) {
                    default:
                        break;
                    case 0x0:
                    case 0x1:
                    case 0x2:
                    case 0x3:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accd4(temp_r6 & 0xF));
                        break;
                    case 0x4:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(1));
                        break;
                    case 0x5:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(4));
                        break;
                    case 0x6:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(5));
                        break;
                    case 0x7:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(6));
                        break;
                    case 0x8:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(0));
                        break;
                    case 0x9:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(2));
                        break;
                    case 0xA:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(3));
                        break;
                    case 0xB:
                    case 0xC:
                    case 0xD:
                    case 0xE:
                    case 0xF:
                    case 0x10:
                    case 0x11:
                    case 0x12:
                    case 0x13:
                    case 0x14:
                    case 0x15:
                    case 0x16:
                    case 0x17:
                    case 0x18:
                    case 0x19:
                    case 0x1A:
                    case 0x1B:
                    case 0x1C:
                    case 0x1D:
                    case 0x1E:
                    case 0x1F:
                    case 0x20:
                    case 0x21:
                    case 0x22:
                    case 0x23:
                    case 0x24:
                    case 0x25:
                    case 0x26:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(temp_r6 - 0x24));
                        break;
                    case 0x27:
                        o.p   = (signed char *) (NULL);
                        o.vt  = &data_0216a928;
                        o.k   = 0x14;
                        po->p = (s8 *) func_020b1de0();
                        func_020ad16c();
                        var_r8 = func_0201c014(arg0, var_r8, o.p);
                        o.vt   = &data_0216a928;
                        if (((VC2 *) (po))->v9() == 0) {
                            func_020b1df8(o.p);
                            o.k = 0;
                        }
                        func_020116d8(po);
                        break;
                    case 0x28:
                    case 0x29:
                    case 0x2A:
                    case 0x2B:
                        func_02093994(0xda);
                        var_r8 = func_0201c014(arg0, var_r8, func_020acfbc());
                        break;
                    case 0x2C:
                    case 0x2D:
                    case 0x2E:
                    case 0x2F:
                        func_02093994(0xda);
                        var_r8 = func_0201c014(arg0, var_r8, func_020ad498());
                        break;
                    case 0x30:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(0x23));
                        break;
                    case 0x32:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(0x24));
                        break;
                    case 0x33:
                        var_r8 = func_0201c014(arg0, var_r8, func_020accac(0x25));
                        break;
                }
                var_r7 += 2;
            } else {
                *((VC3 *) (arg0))->v7(var_r8) = (u8) var_r2;
                var_r8 += 1;
                var_r7 += 1;
            }
            var_r2 = *var_r7;
        } while (var_r2 != 0);
    }
    return var_r8;
}
}
