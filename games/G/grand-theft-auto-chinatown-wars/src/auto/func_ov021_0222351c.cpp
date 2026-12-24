/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01ff80e0(...);                  
M2C_UNK func_01fff558(...);     
s32 func_020a6f30(...);                             
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b439c(...); 
M2C_UNK func_020b61e8(...);       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov021_02231fb8;

void func_ov021_0222351c(s8 *arg0) {
    s32 sp18[2];

    if ((func_020a74d8(arg0 + 0x8C) == 0) || (func_020a6f30(arg0 + 0x8C) == 0)) {
        func_020af454(arg0);
        if (func_020a74d8(arg0 + 0x8C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x8C)))->v();
        }
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
        return;
    }
    func_020b439c(&data_021ebfe8, 0x276, 0x7F, 0xC8, arg0 + 0xB0, 0, 1);
    func_020a7004(arg0 + 0x8C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a719c(arg0 + 0x8C, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov021_02231fb8));
    func_020b61e8(&data_021ebfe2, 1, sp18);
    func_01ff80e0((*(s32 *) sp18), sp18);
}
}
