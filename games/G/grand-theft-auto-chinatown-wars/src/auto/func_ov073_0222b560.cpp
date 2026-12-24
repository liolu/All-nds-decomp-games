/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_ov073_02228378(...); 
M2C_UNK func_ov073_0222acd0(...); 
M2C_UNK func_ov073_0222b064(...);                
M2C_UNK func_ov073_0222b20c(...);    
M2C_UNK func_ov073_0222b6ac(...); 
s32 func_ov073_0222b830(...);               
s32 func_ov073_0222b840(...);               
M2C_UNK func_ov073_0222b850(...);           
M2C_UNK func_ov073_0222b874(...);     
M2C_UNK func_ov073_0222e074(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_02230024;
extern M2C_UNK data_ov073_02230030;
extern M2C_UNK data_ov073_02230350;
extern M2C_UNK data_ov073_02230368;
extern M2C_UNK data_ov073_02230a90;
extern M2C_UNK data_ov073_02230a98;
extern M2C_UNK data_ov073_02230aa0;
extern M2C_UNK data_ov073_02230aa8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222b560(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp48, &data_ov073_02230368);
    func_020a3818(sp54, &data_ov073_02230350);
    func_ov073_0222b6ac(func_ov073_0222b830(arg0, 1), sp54, sp48, 5, 1, 1, 0);
    func_020a3818(sp30, &data_ov073_02230024);
    func_020a3818(sp3C, &data_ov073_02230030);
    func_ov073_02228378(arg0 + 0xF68, sp3C, sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov073_02230aa8));
    func_020a7770(&data_021ec67c, arg0 + 0xF68, sp28);
    func_02002a58(sp28);
    func_ov073_0222b20c(func_ov073_0222b840(arg0, 0), 1, 1, 0);
    func_ov073_0222b20c(func_ov073_0222b840(arg0, 1), 1, 3, 0);
    func_ov073_0222b850(arg0 + 0x7CC, 4);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov073_02230aa0));
    func_ov073_0222b874(arg0 + 0x7CC, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov073_02230a98));
    func_ov073_0222e074(sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02230a90));
    func_ov073_0222acd0(arg0 + 0x7CC, sp10, 1);
    func_02002a58(sp10);
    M2C_FIELD(arg0, s32 *, 0x104C) = (s32) (0);
    func_ov073_0222b064(arg0);
}
}
