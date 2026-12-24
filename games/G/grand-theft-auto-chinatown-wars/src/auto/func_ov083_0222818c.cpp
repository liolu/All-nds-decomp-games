/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020b61e8(...);   
s32 func_ov083_02228228(...);                       
M2C_UNK func_ov083_022285cc(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222db68;
extern M2C_UNK data_ov083_0222db70;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222818c(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov083_02228228(arg0 + 0x1C) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov083_0222db70));
        func_020b61e8(&data_021ebfe2, 0x1E, sp18);
        func_02002a58(sp18);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x3CC) != 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x3CC) = (u8) (0U);
        func_ov083_022285cc(arg0 + 0x1C);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222db68));
    func_020b61e8(&data_021ebfe2, 1, sp10);
    func_02002a58(sp10);
}
}
