/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
s8 *func_ov082_02223674(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov082_02228190;
extern M2C_UNK data_ov082_02228198;

void func_ov082_02225984(s8 *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x3CC) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x3CC) + 1));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3CC) >= 4) {
        *func_ov082_02223674(arg0 + 0x168, 1) = 1;
        M2C_FIELD(arg0, s32 *, 0xC4) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC4) + 1));
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) >= 4) {
            M2C_FIELD(arg0, s8 *, 0xC8) = (s8) (1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228198));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228190));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
}
