/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ace18(...);        
M2C_UNK func_ov110_0222222c(...);                
M2C_UNK func_ov110_02222454(...);                
M2C_UNK func_ov110_02222474(...);                
s32 func_ov110_022224fc(...);                          
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov110_02224528;

void func_ov110_0222226c(s8 *arg0) {
    s32 sp0[2];

    if (func_ov110_022224fc() != 0) {
        M2C_FIELD(arg0, s8 *, 0x46) = (s8) (1);
        if (func_020aa570(arg0 + 0x38) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
        }
        if (func_02016cd0(arg0 + 0x1C) != 0) {
            func_02016c80(arg0 + 0x1C);
        }
        func_ov110_0222222c(arg0 + 0x48);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov110_02224528));
        func_020ace18(&data_021ec67c, sp0);
        func_02002a58(sp0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
        M2C_FIELD(arg0, u8 *, 0x44) = (u8) (0U);
        func_ov110_02222454(arg0);
        return;
    }
    func_ov110_02222474(arg0);
}
}
