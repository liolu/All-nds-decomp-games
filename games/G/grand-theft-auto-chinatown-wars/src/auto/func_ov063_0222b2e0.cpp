/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020abb1c(...);                       
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020be378(...);    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222ec28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222b2e0(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    if (func_020abb1c(&data_021ebfe3) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ec28));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x220) == 0) && (func_020a6f30(&data_021ec67c) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x220) = (s32) (1);
        func_020be378(&data_021ebfe9, 0, 0, 0);
        return;
    }
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x220));
    switch (temp_r0) {                              
    case 2:
        func_020be378(&data_021ebfe9, 0, 3, 0x4CC);
        return;
    case 1:
        func_020be378(&data_021ebfe9, 0, 0, 0);
        return;
    }
}
}
