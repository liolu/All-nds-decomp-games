/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov088_02225528(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov088_0222ad98;
extern M2C_UNK data_ov088_0222ada8;

void func_ov088_022254a8(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x28) == M2C_FIELD(arg0, s32 *, 0x30)) {
        M2C_FIELD(arg0, s8 *, 0x24) = (s8) (1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ada8));
        return;
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
    switch (temp_r1) {                              
    case 0x10E:
    case 0x0:
        M2C_FIELD(arg0, s32 *, 0x28) += 3;
        break;
    case 0xB4:
    case 0x5A:
        M2C_FIELD(arg0, s32 *, 0x28) -= 3;
        break;
    }
    func_ov088_02225528(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ad98));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
