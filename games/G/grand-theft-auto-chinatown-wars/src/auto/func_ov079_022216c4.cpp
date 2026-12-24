/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020a86d0(...);                   
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_022249f0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_022216c4(s8 *arg0) {
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    func_020a86d0(&data_021ec7a8);
    func_02016c80(arg0 + 0x24);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_022249f0));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x38), sp0);
    func_02002a58(sp0);
}
}
