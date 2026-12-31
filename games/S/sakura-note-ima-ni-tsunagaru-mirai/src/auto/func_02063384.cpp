/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual s32 v();
};
extern "C" {
s32 func_020597c4(...);
s32 func_0205a8ac(...);
s32 func_0205a6f4(...);
s32 func_0205ca7c(...);
s32 func_02063384(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r7;

    var_r4 = (s32) (0);
    if (arg1 == 0 || M2C_FIELD(arg0, s32 *, 0x86C) == 1) {
        return 0;
    }
    {
        temp_r0 = (s32) (func_020597c4(arg1));
        if ((temp_r0 != 2) && (temp_r0 != 3) && (temp_r0 != 4)) {
            goto block_10;
        }
        if (((VC0 *) ((M2C_UNK *)arg1))->v() == 0) {
            return (s32) (0);
        }
block_10:
        temp_r7 = (s32) (func_0205a8ac(arg0, arg1));
        temp_r8 = (s32) (func_0205a6f4(arg0, arg1, 0x87));
        if (func_0205ca7c(arg1) == 1) {
            var_r1 = (s32) (1);
        } else {
            var_r1 = (s32) (0);
        }
        if (temp_r7 < 0x30000) {
            var_r2 = (s32) (1);
        } else {
            var_r2 = (s32) (0);
        }
        if (temp_r7 < 0x50000) {
            var_r3 = (s32) (1);
        } else {
            var_r3 = (s32) (0);
        }
        temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x850));
        if (temp_r7 < 0x80000) {
            var_r7 = (s32) (1);
        } else {
            var_r7 = (s32) (0);
        }
        switch (temp_r0_2) {                        
        case 0:
            if ((temp_r8 == 1) && (var_r1 == 1) && (var_r2 == 1)) {
                var_r4 = (s32) (1);
            }
            break;
        case 1:
            if ((var_r1 == 1) && (var_r2 == 1)) {
                var_r4 = (s32) (1);
            }
            break;
        case 2:
            if ((temp_r8 == 1) && (var_r2 == 1)) {
                var_r4 = (s32) (1);
            }
            break;
        case 3:
            if (var_r2 == 1) {
                var_r4 = (s32) (1);
            }
            break;
        case 4:
            if ((temp_r8 == 1) && (var_r1 == 1) && (var_r3 == 1)) {
                var_r4 = (s32) (3);
            }
            break;
        case 5:
            if ((var_r1 == 1) && (var_r3 == 1)) {
                var_r4 = (s32) (3);
            }
            break;
        case 6:
            if ((temp_r8 == 1) && (var_r3 == 1)) {
                var_r4 = (s32) (3);
            }
            break;
        case 7:
            if (var_r3 == 1) {
                var_r4 = (s32) (3);
            }
            break;
        case 8:
            if ((temp_r8 == 1) && (var_r1 == 1) && (var_r7 == 1)) {
                var_r4 = (s32) (4);
            }
            break;
        case 9:
            if ((var_r1 == 1) && (var_r7 == 1)) {
                var_r4 = (s32) (4);
            }
            break;
        case 10:
            if ((temp_r8 == 1) && (var_r7 == 1)) {
                var_r4 = (s32) (4);
            }
            break;
        case 0xff:
            break;
        case 11:
            if (var_r7 == 1) {
                var_r4 = (s32) (4);
            }
            break;
        }
        if (var_r4 != 0) {
            M2C_FIELD(arg0, s32 *, 0x738) = (s32) (arg1);
        } else {
            M2C_FIELD(arg0, s32 *, 0x738) = (s32) (0);
        }
        return (s32) (var_r4);
    }
}
}
