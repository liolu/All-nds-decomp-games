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
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a719c(...);                
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020ac2f0(...);                
M2C_UNK func_020ac968(...);     
M2C_UNK func_020ad194(...);                     
M2C_UNK func_020ad208(...);                
M2C_UNK func_020ad218(...);                
M2C_UNK func_020af454(...);                     
M2C_UNK func_020b400c(...);              
s32 func_ov088_02222d08(...);                       
s32 func_ov088_02223ce4(...);                          
extern M2C_UNK data_ov088_0222abf0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov088_022268f4(s8 **arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_ov088_02223ce4() != 0) && (func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_020ad194((s8 *) arg0 + 0x1C);
        func_020a719c((s8 *) arg0 + 0x1C, 0);
        func_020ac2f0((s8 *) arg0 + 0x1C, func_ov088_02222d08(1));
        func_020ad208((s8 *) arg0 + 0x1C, 0x64);
        func_020ad218((s8 *) arg0 + 0x1C, 0x32);
        func_020b400c(sp8, arg1);
        func_020ac968((s8 *) arg0 + 0x1C, sp8, 0x10D00000);
        func_020a2660(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222abf0));
        func_020a75c0(arg1, sp0);
        func_02002a58(sp0);
    }
}
}
