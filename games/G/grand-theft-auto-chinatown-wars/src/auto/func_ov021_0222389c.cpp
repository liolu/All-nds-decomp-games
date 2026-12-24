/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01ff80e0(...);                  
M2C_UNK func_01fff558(...);     
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_02231c60;
extern M2C_UNK data_ov021_02231f68;

void func_ov021_0222389c(s8 *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 0x1800));
    func_020a6d30(arg0 + 0x8C, arg0 + 0xB0, 0, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB8) >= 0x1000) {
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (0x1000);
        func_020a6d30(arg0 + 0x8C, arg0 + 0xB0, 0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov021_02231c60));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02231f68));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
}
