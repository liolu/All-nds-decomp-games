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
s32 func_020a1590(...);            
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020ace18(...);          
M2C_UNK func_020ad0d0(...);      
M2C_UNK func_020af454(...);                     
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov022_02222934(...); 
s32 func_ov022_02222e50(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a868;
extern M2C_UNK data_ov022_0222a870;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov022_02222b18(s8 **arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov022_02222e50() != 0) {
        func_020a6cf8(sp24, &data_021ec67c);
        func_020a6cf8(sp18, (s8 *) arg0 + 0x1C);
        func_ov022_02222934(sp14, sp24, sp18);
        func_02001970(sp10, 0xA000);
        if (func_020a1590(sp14, sp10) != 0) {
            func_020af454(arg0);
            ((VC0 *) (arg0))->v();
            func_020ad0d0((s8 *) arg0 + 0x1C, 1, 0, 1);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a870));
            func_020ace18((s8 *) arg0 + 0x1C, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a868));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
}
