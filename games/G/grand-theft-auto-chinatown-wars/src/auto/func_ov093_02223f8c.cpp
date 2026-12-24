/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020aab5c(...);            
s32 func_020aac08(...);                          
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b439c(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov093_02223ad0(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_0222a120;

void func_ov093_02223f8c(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp18[3];
    s32 sp10[2];

    if (arg2 != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x94) <= (s32) (0x64 - arg1)) {
            M2C_FIELD(arg0, s32 *, 0x94) += arg1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x94) = (s32) (0x64);
        }
        if ((arg3 != 0) && (M2C_FIELD(arg0, u8 *, 0x98) == 0)) {
            func_020a6cf8(sp18, &data_021ec67c);
            func_020b439c(&data_021ebfe8, 0x151, 0x7F, 0x3E8, sp18, 0, 1);
            M2C_FIELD(arg0, u8 *, 0x98) = (u8) (1U);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov093_0222a120));
            func_020b61e8(&data_021ebfe2, 0xF, sp10);
            func_02002a58(sp10);
        }
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0x94) >= arg1) {
        M2C_FIELD(arg0, s32 *, 0x94) -= arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (0);
    }
    if (func_020aac08(arg0 + 0x90) != 0) {
        func_020aab5c(arg0 + 0x90, M2C_FIELD(arg0, s32 *, 0x94), 0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x94) > 0x4B) {
        if (M2C_FIELD(arg0, u8 *, 0x99) == 0) {
            func_020a8454(&data_021ec7a8);
            func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 1, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0x99) = (u8) (1U);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x94) > 0x63) {
            func_020af454(arg0);
            func_ov093_02223ad0(arg0);
        }
    }
}
}
