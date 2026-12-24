/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov060_02226460(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov060_02228af8;
extern M2C_UNK data_ov060_02229338;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_022263d4(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x218) = (s8) (0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov060_02228af8));
    func_ov060_02226460(arg0 + 0x21C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02229338));
    func_020b61e8(&data_021ebfe2, 5, sp10);
    func_02002a58(sp10);
}
}
