/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                          
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b7848(...);           
s32 func_020b7be4(...);                          
M2C_UNK func_020b7cc0(...);                 
M2C_UNK func_ov098_02223640(...);                
M2C_UNK func_ov098_02227274(...);     
M2C_UNK func_ov098_022272a8(...); 
M2C_UNK func_ov098_022272c0(...);     
M2C_UNK func_ov098_022291a4(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222e7a0;

void func_ov098_02227174(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020af454();
    func_020a8454(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x1AB0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1AB0)))->v();
    }
    if ((func_020a74d8(arg0 + 0x1AA8) != 0) && (func_020a6f30(arg0 + 0x1AA8) != 0)) {
        if (func_020b7be4(arg0 + 0x1AA8) <= 0x1E) {
            func_020b7cc0(arg0 + 0x1AA8, 1);
        }
        func_020a7004(arg0 + 0x1AA8, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a71f4(arg0 + 0x1AA8, 0);
        func_ov098_02223640(arg0 + 0x15AC);
        M2C_FIELD(arg0, s8 *, 0x1BE8) = (s8) (1);
        func_020b7848(sp28, arg0 + 0x1AA8);
        func_ov098_02227274(sp20, arg0 + 0x1AD4);
        func_ov098_022272a8(arg0 + 0x158, sp28, sp20);
        func_020b01b8(sp20);
        func_02016c74(sp28);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov098_0222e7a0));
        func_ov098_022272c0(arg0 + 0x158, sp18);
        func_02002a58(sp18);
        return;
    }
    func_ov098_022291a4(arg0);
}
}
