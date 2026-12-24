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
M2C_UNK func_020a8364(...); 
M2C_UNK func_020aaf0c(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_02229eac(...);               
M2C_UNK func_ov083_02229f30(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov083_0222d6b8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02229fa8(s8 **arg0) {
    s32 sp10[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_ov083_02229f30(&data_ov000_02217fe0, 1);
    func_020aaf0c(&data_021ebfe3, 0x336, 0x4EB, 0x4CC, 0, 1, 1, 0);
    func_020a8364(&data_021ec7a8, 0x4D6, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222d6b8));
    func_020b61e8(&data_021ebfe2, 0xD2, sp10);
    func_02002a58(sp10);
    func_ov083_02229eac(arg0);
}
}
