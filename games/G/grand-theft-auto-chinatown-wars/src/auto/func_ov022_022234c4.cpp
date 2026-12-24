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
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov022_02223418(...);                
M2C_UNK func_ov022_0222490c(...); 
s32 func_ov022_02225484(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a468;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov022_022234c4(s8 *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    if (func_ov022_02225484() != 0) {
        var_r4 = (s32) (1);
        if (M2C_FIELD(arg0, u8 *, 0x17E) == 0) {
            func_020a6cf8(sp50, &data_021ec67c);
            func_020a2998(sp5C, sp50, arg0 + 0x15C);
            func_020a2990(sp1C, sp5C);
            func_020a6cf8(sp38, arg0 + 0x1C);
            func_020a2998(sp44, sp38, arg0 + 0x15C);
            func_020a2990(sp18, sp44);
            if (func_020a15a0(sp18, sp1C) != 0) {
                var_r4 = (s32) (0);
            } else {
                func_020a6cf8(sp2C, &data_021ec67c);
                func_ov022_0222490c(sp14, arg0, sp2C);
                func_02001970(sp10, 0xC8000);
                if (func_020a15a0(sp14, sp10) != 0) {
                    var_r4 = (s32) (0);
                }
            }
        } else if (func_020a74d8(arg0 + 0x174) != 0) {
            func_020a6cf8(sp20, arg0 + 0x174);
            func_ov022_0222490c(spC, arg0, sp20);
            func_02001970(sp8, 0x64000);
            if (func_020a15a0(spC, sp8) != 0) {
                var_r4 = (s32) (0);
            }
        }
        if (var_r4 != 0) {
            func_020af454(arg0);
            ((VC0 *) (arg0))->v();
            func_ov022_02223418(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a468));
        func_020b61e8(&data_021ebfe2, 0x1B, sp0);
        func_02002a58(sp0);
    }
}
}
