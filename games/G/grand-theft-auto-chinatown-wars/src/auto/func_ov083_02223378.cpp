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
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);           
s32 func_020ac1f8(...);               
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_0222342c(...); 
M2C_UNK func_ov083_0222363c(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222db30;
extern M2C_UNK data_ov083_0222db38;

void func_ov083_02223378(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            func_020abc14(sp10, arg0 + 0x1C);
            func_ov083_0222342c(M2C_FIELD(arg0, s32 *, 0x30), sp10, 2, 1);
            func_02016c68(sp10);
            return;
        }
        func_ov083_0222363c(arg0);
        func_020a6b2c(sp8, &data_021ec67c);
        temp_r5 = (s32) (func_020ac1f8(arg0 + 0x1C, sp8));
        func_020a6bcc(sp8);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222db38));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222db30));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
}
