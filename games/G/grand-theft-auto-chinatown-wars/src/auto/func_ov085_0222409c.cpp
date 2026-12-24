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
M2C_UNK func_020a6ac4(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7514(...);           
M2C_UNK func_020ace58(...);           
M2C_UNK func_020ad314(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b4054(...);           
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229a40;
extern M2C_UNK data_ov085_02229a70;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov085_0222409c(s8 *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24));
        switch (temp_r0) {                          
        case 0:
            func_020a6ac4(sp18);
            func_020b4054(sp20, arg0 + 0x1C);
            func_020ad314(arg0 + 0x1C, sp20, 0x100000, sp18);
            func_020a6bcc(sp18);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229a70));
            func_020ace58(arg0 + 0x1C, sp10);
            func_02002a58(sp10);
            return;
        case 1:
            func_020a6b2c(sp8, arg0 + 0x40);
            func_020a7514(arg0 + 0x1C, sp8);
            func_020a6bcc(sp8);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1));
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229a40));
            func_020b61e8(&data_021ebfe2, func_020b7774(0xF, 0x1E), sp0);
            func_02002a58(sp0);
            break;
        }
    }
}
}
