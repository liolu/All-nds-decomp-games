/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
struct Obj {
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
    virtual void v41(s32, s32);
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
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual s32 v106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void v127(s32);
    virtual void d128();
    virtual void v129(s32);
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual s32 v177(s32);
};
extern "C" {
s32 func_0205f6b4(...);
s32 func_0205f6a0(...);
void func_0205ca84(...);
s32 func_020598d4(...);
s32 func_0205ca7c(...);
s32 func_020632e8(...);
s32 func_020597c4(...);
s32 func_02063310(...);
s32 func_0205a568(...);
void func_020635cc(...);
s32 func_0202c0c8(...);                

void func_02063cbc(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    u32 temp_r0_3;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x67C));
    if ((temp_r1 != 0) && (temp_r1 != 6)) {
        if (func_0205f6b4(arg0, 0x40190) != 0) {
            ((Obj *) arg0)->v127((s32) (7));
            return;
        }
        if (func_0205f6a0(arg0, 6) != 0) {
            ((Obj *) arg0)->v127((s32) (3));
            return;
        }
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x81C));
        switch (temp_r0) {                          
        case 2:                                     
            func_0205ca84(arg0);
            return;
        case 0:                                     
            temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x67C));
            switch (temp_r0_2) {                    
            case 1:                                 
                ((Obj *) arg0)->v41((s32) (0), (s32) (0x1000));
                M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (3);
                
            case 3:                                 
                if (func_020598d4(arg0, 0, 0x20) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (5);
                }
                return;
            case 5:                                 
                ((Obj *) arg0)->v127((s32) (5));
                return;
            }
            break;
        case 1:                                     
            temp_r0_3 = (u32) ((u32) func_0205ca7c(arg0));
            switch (temp_r0_3) {                    
            case 0:                                 
                if (((Obj *) arg0)->v106() != 0) {
                    ((Obj *) arg0)->v127((s32) (0x20));
                    return;
                }
                if ((func_020632e8(arg0) > 0) || (func_020597c4(arg0) == 4)) {
                    if (((Obj *) arg0)->v177((s32) (func_0205a568(arg0, func_02063310(arg0), 0x80000, 1))) == 0) {
                        if (func_0202c0c8(0, 1) != 0) {
                            M2C_FIELD(arg0, s32 *, 0x68C) = (s32) (1);
                            ((Obj *) arg0)->v127((s32) (2));
                            ((Obj *) arg0)->v129((s32) (0));
                            return;
                        }
                        ((Obj *) arg0)->v127((s32) (5));
                        return;
                    }
                    func_020635cc(arg0, 0, 1);
                    return;
                }
                ((Obj *) arg0)->v127((s32) (5));
                return;
            case 1:                                 
                func_020635cc(arg0, 0, 1);
                return;
            case 2:                                 
                ((Obj *) arg0)->v127((s32) (5));
                return;
            case 3:                                 
                ((Obj *) arg0)->v127((s32) (5));
                return;
            }
            break;
        }
    }
}
}
