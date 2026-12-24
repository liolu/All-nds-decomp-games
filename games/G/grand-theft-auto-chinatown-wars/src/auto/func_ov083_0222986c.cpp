/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov083_02229918(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222d6d8;

void func_ov083_0222986c(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    ((VC2 *) (arg0))->v();
    func_020a80cc(&data_021ec7a8, 1);
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp10));
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b8618(sp8, 0);
        func_02016c74(sp8);
    }
    if (func_020aa570(arg0 + 0x1AD8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1AD8)))->v();
    }
    if (func_020a74d8(arg0 + 0x110) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x110)))->v();
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d6d8));
    func_ov083_02229918(arg0 + 0xAC, sp0);
    func_02002a58(sp0);
}
}
