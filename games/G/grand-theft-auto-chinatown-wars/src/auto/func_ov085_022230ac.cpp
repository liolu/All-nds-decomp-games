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
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
s32 func_020abf24(...);                          
M2C_UNK func_020abf34(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229f88;
extern M2C_UNK data_ov085_02229f90;

void func_ov085_022230ac(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x34) - 1));
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020abf24(arg0 + 0x1C) > 0) {
            func_020abf34(arg0 + 0x1C, 0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x34) > 0) {
        if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_02229f90));
            func_020b61e8(&data_021ebfe2, func_020b7774(0x2D, 0x3C), sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229f88));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x4B, 0x5A), sp0);
        func_02002a58(sp0);
        return;
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_02016cd0(arg0 + 0x48) != 0) {
        func_02016c80(arg0 + 0x48);
    }
}
}
