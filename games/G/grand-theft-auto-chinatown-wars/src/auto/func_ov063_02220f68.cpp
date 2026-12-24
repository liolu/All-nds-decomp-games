/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a69f4(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020ac720(...);   
M2C_UNK func_020b43d0(...); 
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e5bc;

void func_ov063_02220f68(s8 *arg0) {
    s32 spC[3];

    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_020b43d0(&data_021ebfe8, 0x17E, 0x3C, 0xD, 0, 0, 0x3F);
        func_020a69f4(arg0 + 0x60, 0);
        ((VC0 *) (((s8 *) arg0 + 0x60)))->v();
    }
    func_020a3818(spC, &data_ov063_0222e5bc);
    func_020ac720(&data_021ec67c, spC, 0x100000);
}
}
