/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020abd84(...);      
M2C_UNK func_020ad194(...);                      
extern M2C_UNK data_ov046_02225a28;

void func_ov046_022237cc(s8 *arg0) {
    s32 sp18[3];

    if (M2C_FIELD(arg0, u8 *, 0x68) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a7004(arg0 + 0x54, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020a719c(arg0 + 0x54, 0);
        if (M2C_FIELD(arg0, u8 *, 0x68) != 0) {
            func_020ad194(arg0 + 0x54);
            func_020a3818(sp18, &data_ov046_02225a28);
            func_020abd84(arg0 + 0x54, sp18, 1);
        }
        func_020a72ac(arg0 + 0x54, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        func_020a3b24(0, 0);
        func_02016c80(arg0 + 0x3C);
    }
}
}
