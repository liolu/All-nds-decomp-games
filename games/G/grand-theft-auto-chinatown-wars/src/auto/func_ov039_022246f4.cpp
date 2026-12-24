/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a71f4(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020b4660(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_020c1214(...); 
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov039_02227290;

void func_ov039_022246f4(s8 *arg0) {
    s32 sp4[2];

    if (func_020a74d8(arg0 + 0x1518) != 0) {
        func_020a71f4(arg0 + 0x1518, 1);
        ((VC0 *) (((s8 *) arg0 + 0x1518)))->v();
    }
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020b4660(&data_021ebfe1);
    func_020ad9fc(&data_021ec67c, 0x64);
    func_020c1214(&data_021ebfe9, 8, 0x64, 0x64, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov039_02227290));
    func_020b61e8(&data_021ebfe2, 0x1E, sp4);
    func_02002a58(sp4);
}
}
