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
M2C_UNK func_020af454(...);                     
M2C_UNK func_020b400c(...);          
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_020b884c(...);           
s32 func_ov022_022236b4(...);      
s32 func_ov022_0222371c(...);      
s32 func_ov022_02224934(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov022_0222a788;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov022_022235dc(s8 **arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r4;
    s32 temp_r7;

    if (func_ov022_02224934() != 0) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        temp_r7 = (s32) (func_020b7774(0xA, 0x1E));
        func_020b400c(sp20, (s8 *) arg0 + 0x134);
        func_020b400c(sp18, (s8 *) arg0 + 0x174);
        temp_r6 = (s32) (func_ov022_022236b4(sp20, sp18));
        func_020a2660(sp18);
        func_020a2660(sp20);
        func_020b400c(sp10, (s8 *) arg0 + 0x134);
        func_020b400c(sp8, (s8 *) arg0 + 0x174);
        temp_r4 = (s32) (func_ov022_0222371c(sp10, sp8));
        func_020a2660(sp8);
        func_020a2660(sp10);
        if (((temp_r6 == 2) && (temp_r4 == 1)) || ((temp_r6 == 3) && (temp_r4 == 0))) {
            func_020b884c((s8 *) arg0 + 0x134, 0, temp_r7);
        } else {
            func_020b884c((s8 *) arg0 + 0x134, 1, temp_r7);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a788));
        func_020b61e8(&data_021ebfe2, temp_r7, sp0);
        func_02002a58(sp0);
    }
}
}
