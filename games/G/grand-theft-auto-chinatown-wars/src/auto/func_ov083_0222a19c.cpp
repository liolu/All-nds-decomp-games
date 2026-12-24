/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_ov083_0222a228(...); 
M2C_UNK func_ov083_0222aabc(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222d678;
extern M2C_UNK data_ov083_0222d680;
extern M2C_UNK data_ov083_0222d688;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222a19c(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    func_ov083_0222aabc(arg0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov083_0222d688));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov083_0222d680));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222d678));
    func_ov083_0222a228(arg0 + 0x16E8, M2C_FIELD(arg0, s32 *, 0x1AE8), sp20, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_02002a58(sp20);
}
}
