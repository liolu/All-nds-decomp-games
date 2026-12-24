/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a69a8(...);        
M2C_UNK func_020a6cf8(...);              
s32 func_020a6f30(...);                             
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                 
M2C_UNK func_020a7958(...); 
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020ab7c8(...);                   
M2C_UNK func_020abae8(...);              
M2C_UNK func_020ac32c(...);   
M2C_UNK func_020b4478(...);              
M2C_UNK func_020be32c(...);                   
M2C_UNK func_ov095_02222804(...);        
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK (**data_021ec67c)();
extern M2C_UNK data_021ec7a8;

void func_ov095_02225444(s8 *arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 var_r4;
    s8 *var_r5;

    func_020a8454(&data_021ec7a8);
    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020ac32c(&data_021ec67c, 1, 0);
    }
    var_r4 = (s32) (0);
    var_r5 = (s8 *) ((s8 *) (arg0 + 0xA98));
    do {
        if (func_020a74d8(var_r5) != 0) {
            func_020a7004(var_r5, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_020a69a8(var_r5, 8);
            ((VC0 *) (var_r5))->v();
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 4);
    if (func_020a6f30(arg0 + 0xA48) == 0) {
        func_020a6cf8(sp1C, arg0 + 0xA48);
        func_ov095_02222804(sp18, 0x1000);
        func_020a7958(&data_021ebfe7, sp1C, 6, sp18, 0, 0);
    }
    func_020b4478(&data_021ebfe8, 1);
    func_020be32c(&data_021ebfe9);
    func_020ab7c8(&data_021ebfe3);
    func_020abae8(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 0xA84));
}
}
