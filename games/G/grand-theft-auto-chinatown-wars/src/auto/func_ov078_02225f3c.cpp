/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                             
s32 func_020a74f0(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a75f0(...);           
s32 func_020aa570(...);                          
M2C_UNK func_020abc14(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov078_02225d7c(...);              
M2C_UNK func_ov078_02225eb8(...);                
M2C_UNK func_ov078_02226000(...);        
extern M2C_UNK data_ov078_022312f0;
extern M2C_UNK data_ov078_022315b8;

void func_ov078_02225f3c(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x54));
        if (temp_r0 != 0) {
            func_ov078_02225d7c(temp_r0, -1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
            func_020abc14(sp10, arg0 + 0x2C);
            func_ov078_02226000(M2C_FIELD(arg0, s32 *, 0x58), sp10);
            func_02016c68(sp10);
        }
        if ((func_020a6f30(arg0 + 0x2C) != 0) && (func_020a74f0(arg0 + 0x2C) != 0)) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022315b8));
            func_020a75c0(arg0 + 0x2C, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022312f0));
            func_020a75f0(arg0 + 0x2C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_ov078_02225eb8(arg0);
        return;
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
