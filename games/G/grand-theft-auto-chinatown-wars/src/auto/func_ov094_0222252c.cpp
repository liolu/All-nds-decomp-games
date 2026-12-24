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
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                       
M2C_UNK func_020a77b0(...);          
M2C_UNK func_020abcc4(...);          
M2C_UNK func_020ace18(...);          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);      
s32 func_020b7be4(...);                             
M2C_UNK func_ov094_02222470(...);               
M2C_UNK func_ov094_022224d8(...);               
extern M2C_UNK data_ov094_02226450;
extern M2C_UNK data_ov094_02226458;
extern M2C_UNK data_ov094_02226460;

void func_ov094_0222252c(s8 **arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if ((func_020a74d8((s8 *) arg0 + 0x24) != 0) && (func_020a6f30((s8 *) arg0 + 0x24) != 0) && (func_020b7be4((s8 *) arg0 + 0x24) < 0x64)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov094_02226460));
        return;
    }
    ((VC0 *) (arg0))->v();
    func_ov094_02222470(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_02226458));
    func_020a77b0((s8 *) arg0 + 0x24, sp10);
    func_02002a58(sp10);
    func_020abcc4(sp8, (s8 *) arg0 + 0x1C);
    temp_r5 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226450));
        func_020ace18((s8 *) arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov094_022224d8(arg0);
}
}
