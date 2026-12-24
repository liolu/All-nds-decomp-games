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
M2C_UNK func_020a1684(...);                    
M2C_UNK func_020a28d4(...);                         
M2C_UNK func_020a28ec(...);                    
s32 func_020a28f8(...);                             
M2C_UNK func_020a53fc(...);                         
s32 func_020a74d8(...);                          
M2C_UNK func_020a86d0(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8bfc(...);                 
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde58(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_ov032_02221d28(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov032_02222740(s8 *arg0) {
    s32 var_r6;
    s8 *var_r4;

    func_020af454();
    func_020a86d0(&data_021ec7a8);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020a53fc(arg0 + 0xC04);
    if (func_020a28f8(arg0 + 0xBAC) != 0) {
        func_020a28ec(arg0 + 0xBAC, 0);
        func_020a28d4(arg0 + 0xBAC);
    }
    if (func_020a28f8(arg0 + 0xBB4) != 0) {
        func_020a28ec(arg0 + 0xBB4, 0);
        func_020a28d4(arg0 + 0xBB4);
    }
    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020a1684(arg0 + 0x1C, 0);
        ((VC2 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    var_r6 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) > 0) {
        var_r4 = (s8 *) (arg0 + 0x48);
        do {
            func_ov032_02221d28(var_r4);
            var_r6 += 1;
            var_r4 += 0x48;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x3C));
    }
    if (func_020aa570(arg0 + 0xBC8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xBC8)))->v();
    }
    if (func_020a74d8(arg0 + 0xBC0) != 0) {
        func_020b8bfc(arg0 + 0xBC0, 0x64);
        ((VC0 *) (((s8 *) arg0 + 0xBC0)))->v();
    }
}
}
