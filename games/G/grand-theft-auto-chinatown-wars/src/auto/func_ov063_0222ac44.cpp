/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a69f4(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_020b43d0(...); 
M2C_UNK func_020b61e8(...);   
s32 func_ov063_0222acec(...);                       
s32 func_ov063_0222acf0(...);                       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov063_0222ec68;
extern M2C_UNK data_ov063_0222ec70;

void func_ov063_0222ac44(s8 *arg0) {
    s32 spC[2];

    if ((func_ov063_0222acec(arg0 + 0x168C) != 0) && (func_ov063_0222acf0(arg0 + 0x16C0) != 0)) {
        func_020af454(arg0);
        if (func_020a74d8(arg0 + 0x1684) != 0) {
            func_020b43d0(&data_021ebfe8, 0x17E, 0x3C, 0xD, 0, 0, 0x3F);
            func_020a69f4(arg0 + 0x1684, 0);
            ((VC0 *) (((s8 *) arg0 + 0x1684)))->v();
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ec70));
        return;
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov063_0222ec68));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
}
}
