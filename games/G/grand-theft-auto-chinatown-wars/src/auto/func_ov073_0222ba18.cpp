/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020adaa8(...);         
M2C_UNK func_ov073_02228378(...); 
M2C_UNK func_ov073_0222acd0(...); 
M2C_UNK func_ov073_0222b850(...);           
M2C_UNK func_ov073_0222b898(...);                
M2C_UNK func_ov073_0222bb20(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_022300cc;
extern M2C_UNK data_ov073_022300d8;
extern M2C_UNK data_ov073_0223012c;
extern M2C_UNK data_ov073_02230138;
extern M2C_UNK data_ov073_02230900;
extern M2C_UNK data_ov073_02230a50;
extern M2C_UNK data_ov073_02230a58;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222ba18(s8 *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 1);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov073_02230900));
    func_ov073_0222bb20(arg0 + 0xF0C, sp20);
    func_02002a58(sp20);
    func_ov073_0222b850(arg0 + 0x7CC, 3);
    func_020a3818(sp40, &data_ov073_022300cc);
    func_020a3818(sp4C, &data_ov073_022300d8);
    func_ov073_02228378(arg0 + 0xF70, sp4C, sp40);
    func_020a3818(sp28, &data_ov073_0223012c);
    func_020a3818(sp34, &data_ov073_02230138);
    func_ov073_02228378(arg0 + 0xF68, sp34, sp28);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov073_02230a58));
    func_020a7770(&data_021ec67c, arg0 + 0xF68, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02230a50));
    func_ov073_0222acd0(arg0 + 0x7CC, sp10, 1);
    func_02002a58(sp10);
    M2C_FIELD(arg0, s8 *, 0xF78) = (s8) (0);
    func_ov073_0222b898(arg0);
}
}
