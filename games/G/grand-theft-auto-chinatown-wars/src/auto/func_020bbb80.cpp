/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                 
s32 func_020a74d8(...);                             
M2C_UNK func_020a7650(...); 
M2C_UNK func_020adbf0(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021622f8;
extern M2C_UNK data_021623b8;
extern M2C_UNK data_02162470;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020bbb80(s8 *arg0) {
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r1;

    func_020af454();
    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020a7004(arg0 + 0x68, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        ((VC0 *) (((s8 *) arg0 + 0x68)))->v();
    }
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_02162470));
    func_02002008(sp30, 0x64);
    func_020a6cf8(sp34, arg0 + 0x44);
    func_020a7650(&data_021ec67c, sp34, sp30, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_021622f8));
    func_020adbf0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
    if ((temp_r1 > -1) && (M2C_FIELD(arg0, s32 *, 0x64) != temp_r1)) {
        func_020a719c(arg0 + 0x44, 0);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_021623b8));
    func_020b61e8(&data_021ebfe2, 4, sp18);
    func_02002a58(sp18);
}
}
