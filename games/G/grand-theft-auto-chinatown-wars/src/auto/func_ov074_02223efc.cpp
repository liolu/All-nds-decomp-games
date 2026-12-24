/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222dd88;
extern M2C_UNK data_ov074_0222dda0;
extern M2C_UNK data_ov074_0222ddb8;
extern M2C_UNK data_ov074_0222ecb8;
extern M2C_UNK data_ov074_0222ecc0;
extern M2C_UNK data_ov074_0222ecc8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02223efc(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp30, &data_ov074_0222dd88);
    func_020ac720(arg0 + 0x68, sp30, 0x100000);
    func_020a3818(sp24, &data_ov074_0222dda0);
    func_020ac720(arg0 + 0x70, sp24, 0x100000);
    func_020a3818(sp18, &data_ov074_0222ddb8);
    func_020ac720(arg0 + 0x78, sp18, 0x100000);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222ecc8));
    func_020b61e8(&data_021ebfe2, 0x14, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222ecc0));
    func_020b61e8(&data_021ebfe2, 0x19, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ecb8));
    func_020b61e8(&data_021ebfe2, 0x23, sp0);
    func_02002a58(sp0);
}
}
