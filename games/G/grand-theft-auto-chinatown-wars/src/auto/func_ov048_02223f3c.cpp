/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_ov048_02223fc4(...);             
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov048_02228100;

void func_ov048_02223f3c(s8 *arg0) {
    func_020af454();
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_ov048_02223fc4(&data_ov048_02228100);
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        if (func_020a74d8(arg0 + 0x54) != 0) {
            func_020a72ac(arg0 + 0x54, 0);
        }
        if (func_020a74d8(arg0 + 0x34) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
        }
    } else if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x4C);
}
}
