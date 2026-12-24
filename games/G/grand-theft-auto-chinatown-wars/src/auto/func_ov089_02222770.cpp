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
s32 func_020a6f30(...);                          
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020ac428(...); 
M2C_UNK func_020acdbc(...);                 
M2C_UNK func_020ace08(...);          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7848(...);           
extern M2C_UNK data_ov089_0222a160;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov089_02222770(s8 **arg0) {
    s32 sp20[2];
    s32 sp18[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8((s8 *) arg0 + 0x2C) != 0) && (func_020a6f30((s8 *) arg0 + 0x2C) != 0) && (func_020a74d8((s8 *) arg0 + 0x1C) != 0) && (func_020a6f30((s8 *) arg0 + 0x1C) != 0)) {
        func_020a7004((s8 *) arg0 + 0x2C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020acdbc((s8 *) arg0 + 0x2C, 0);
        func_020a71f4((s8 *) arg0 + 0x2C, 0);
        func_020b7848(sp20, (s8 *) arg0 + 0x1C);
        func_020ac428((s8 *) arg0 + 0x2C, sp20, 1, 1, 0, 1, 1);
        func_02016c74(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_0222a160));
        func_020ace08((s8 *) arg0 + 0x2C, sp18);
        func_02002a58(sp18);
    }
}
}
