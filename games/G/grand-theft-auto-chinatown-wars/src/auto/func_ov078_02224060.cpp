/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
M2C_UNK func_0209a8ec(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                         
M2C_UNK func_020abc28(...);          
M2C_UNK func_020ac248(...);          
M2C_UNK func_020aced0(...);                     
M2C_UNK func_020af454(...);                     
M2C_UNK func_020af480(...);      
M2C_UNK func_ov078_02224698(...);               
s32 func_ov078_0222483c(...);                          
extern M2C_UNK data_ov078_02231870;

void func_ov078_02224060(s8 **arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov078_0222483c() != 0) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_020ac248(sp8, (s8 *) arg0 + 0x1C);
        func_0209a8ec(sp0, sp8);
        func_020abc28((s8 *) arg0 + 0x3C, sp0);
        func_02016c68(sp0);
        func_020a6bcc(sp8);
        if (func_020a74d8((s8 *) arg0 + 0x3C) != 0) {
            func_020aced0((s8 *) arg0 + 0x1C);
            func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231870));
            return;
        }
        func_020aced0((s8 *) arg0 + 0x1C);
        func_ov078_02224698(arg0);
    }
}
}
