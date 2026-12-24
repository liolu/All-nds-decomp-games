/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2158(...); 
M2C_UNK func_020a2e2c(...);                    
s32 func_020a74d8(...);                       
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a842c(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8618(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b5f8;

void func_ov050_022262a8(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_020af454();
    ((VC2 *) (((s8 *) arg0 + 0x548)))->v();
    ((VC1 *) (((s8 *) arg0 + 0x550)))->v();
    if (func_020aa570(arg0 + 0x55C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x55C)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_020abcc4(sp14, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp14));
    func_02016c74(sp14);
    if (temp_r5 != 0) {
        func_020abcc4(spC, &data_021ec67c);
        func_020b8618(spC, 0);
        func_02016c74(spC);
    }
    func_020a8454(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_020a2e2c(0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov050_0222b5f8));
    func_020a2158(func_020a1988(0), 0xF, sp4, 1, 0);
    func_02002a58(sp4);
}
}
