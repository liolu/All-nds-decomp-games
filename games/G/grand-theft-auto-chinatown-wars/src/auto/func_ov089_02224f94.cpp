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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020abe24(...); 
M2C_UNK func_020af454(...);                            
s32 func_ov089_02225004(...);                   
M2C_UNK func_ov089_02225010(...);          
M2C_UNK func_ov089_02225088(...);    
M2C_UNK func_ov089_02226f68(...);               
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229e28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov089_02224f94(s8 **arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_020a6cf8(sp8, &data_021ec67c);
    func_020abe24(&data_021ec67c, sp8, 1, 1);
    func_ov089_02226f68(arg0);
    if (func_ov089_02225004((s8 *) arg0 + 0x2F8) != 0) {
        func_ov089_02225010((s8 *) arg0 + 0x2F8, 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229e28));
    func_ov089_02225088((s8 *) arg0 + 0x124, sp0);
    func_02002a58(sp0);
}
}
