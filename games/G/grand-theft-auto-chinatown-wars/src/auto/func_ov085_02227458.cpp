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
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020af454(...);                            
s32 func_ov085_02226268(...);              
M2C_UNK func_ov085_022268a4(...);     
M2C_UNK func_ov085_02226b44(...);           
M2C_UNK func_ov085_0222714c(...);   
M2C_UNK func_ov085_02227404(...);        
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229b30;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov085_02227458(s8 **arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
    func_ov085_02226b44((s8 *) arg0 + 0x11C, 1);
    func_ov085_022268a4(sp18, (s8 *) arg0 + 0x11C);
    func_ov085_0222714c(func_ov085_02226268((s8 *) arg0 + 0x720, 0), 1, sp18);
    func_02016c74(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229b30));
    func_ov085_02227404(func_ov085_02226268((s8 *) arg0 + 0x720, 0), sp10);
    func_02002a58(sp10);
}
}
