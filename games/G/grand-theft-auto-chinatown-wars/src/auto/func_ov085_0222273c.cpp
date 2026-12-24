/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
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
M2C_UNK func_02001970(...);              
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov085_0222283c(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov085_0222273c(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];

    func_020af454();
    ((VC1 *) (arg0))->v();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            if (func_020aa570(arg0 + 0x34) != 0) {
                func_020aa758(sp14, arg0 + 0x34);
                func_02001970(sp10, 0x800);
                func_020a7f1c(&data_021ec7a8, sp14, 5, 2, sp10, 0);
                func_020aa800(sp14);
            }
            func_020b400c(sp8, &data_021ec67c);
            func_020aca90(arg0 + 0x1C, sp8, 0x100000);
            func_020a2660(sp8);
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
            return;
        }
        func_ov085_0222283c(arg0);
    }
}
}
