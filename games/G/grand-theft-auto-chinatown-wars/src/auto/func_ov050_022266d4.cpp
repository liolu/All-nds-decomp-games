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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a16e8(...); 
M2C_UNK func_020a17c8(...);                   
s32 func_020a185c(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_020aa640(...);           
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);      
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b5a0;
extern M2C_UNK data_ov050_0222b5a8;

void func_ov050_022266d4(s8 **arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r5;

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_020a14b8(sp1C);
    func_020aa640(sp24, (s8 *) arg0 + 0x550);
    func_02001970(sp18, 0x800);
    func_020a16e8(sp1C, sp24, sp18);
    func_020abcc4(sp10, &data_021ec67c);
    if ((func_020a74d8(sp10) == 0) && (func_020a185c(sp1C, 0, 1, 0, 0, 1) == 0)) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp10);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b5a8));
    } else {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b5a0));
        func_020b61e8(&data_021ebfe2, 0x1E, sp8);
        func_02002a58(sp8);
    }
    func_020a17c8(sp1C);
}
}
