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
s32 func_020a2a14(...);                  
s32 func_020a6c54(...);                  
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ac428(...); 
M2C_UNK func_020ace08(...);          
M2C_UNK func_020af454(...);                     
M2C_UNK func_020af480(...);      
M2C_UNK func_020b7848(...);          
M2C_UNK func_ov022_02222878(...);               
M2C_UNK func_ov022_02222da0(...);          
s32 func_ov022_02222e50(...);                          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a850;
extern M2C_UNK data_ov022_0222a858;

void func_ov022_02222bf8(s8 **arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_ov022_02222e50() != 0) {
        func_020abcc4(sp24, &data_021ec67c);
        temp_r5 = (s32) (func_020a6c54(sp24, (s8 *) arg0 + 0x24));
        func_02016c74(sp24);
        if (temp_r5 != 0) {
            func_020abcc4(sp1C, (s8 *) arg0 + 0x1C);
            temp_r5_2 = (s32) (func_020a2a14(sp1C, (s8 *) arg0 + 0x24));
            func_02016c74(sp1C);
            if (temp_r5_2 != 0) {
                func_020af454(arg0);
                ((VC0 *) (arg0))->v();
                func_ov022_02222da0(arg0, 0);
                func_020b7848(sp14, (s8 *) arg0 + 0x24);
                func_020ac428((s8 *) arg0 + 0x1C, sp14, 1, 1, 1, 0, 1);
                func_02016c74(sp14);
                func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov022_0222a858));
                func_020ace08((s8 *) arg0 + 0x1C, spC);
                func_02002a58(spC);
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a850));
            return;
        }
        func_ov022_02222878(arg0);
    }
}
}
