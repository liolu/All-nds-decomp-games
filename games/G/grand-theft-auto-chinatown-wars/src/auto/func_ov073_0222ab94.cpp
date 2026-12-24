/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020aeedc(...);              
M2C_UNK func_ov073_02226904(...);        
M2C_UNK func_ov073_0222a9d4(...);                   
M2C_UNK func_ov073_0222ac9c(...); 
M2C_UNK func_ov073_0222acd0(...);   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_02231500;
extern M2C_UNK data_ov073_02231520;
extern M2C_UNK data_ov073_02231540;
extern M2C_UNK data_ov073_02231560;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222ab94(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xD2, 0, 1, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 1);
    func_020aeedc(&data_021ec67c, 0);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov073_02231560));
    func_ov073_02226904(arg0, sp28);
    func_02002a58(sp28);
    func_020a6cf8(sp3C, &data_021ec67c);
    func_02001c54(arg0 + 0x1204, sp3C);
    func_020a6cf8(sp30, &data_021ec67c);
    func_02001c54(arg0 + 0x1210, sp30);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov073_02231540));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov073_02231520));
    func_ov073_0222ac9c(arg0 + 0x1064, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov073_02231500));
    func_ov073_0222acd0(arg0 + 0x7CC, sp10, 1);
    func_02002a58(sp10);
    func_ov073_0222a9d4(arg0);
}
}
