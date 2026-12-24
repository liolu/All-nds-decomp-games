/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b8618(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_022278e0;

void func_ov069_0222442c(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b8618(sp0, 1);
        func_02016c74(sp0);
    }
    if (func_020aa570(arg0 + 0x8E4) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x8E4)))->v();
    }
    if ((func_020a74d8(arg0 + 0x92C) != 0) && (func_020a6f30(arg0 + 0x92C) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x92C)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_022278e0));
}
}
