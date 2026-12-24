/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020ad684(...);           
M2C_UNK func_020ad6f0(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bd4b0(...); 
M2C_UNK func_ov081_02222a4c(...);                   
M2C_UNK func_ov081_02223ad8(...);     
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_02228828;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02224110(s8 *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_ov081_02222a4c(arg0 + 0x114);
    if (M2C_FIELD(arg0, s32 *, 0x1D0) == 1) {
        func_ov081_02223ad8(sp20, arg0 + 0x1C);
        func_020a6cf8(sp34, sp20);
        func_020bd4b0(sp18, &data_021ebfe9, sp34, 0x11, 0xFFFF, 0);
        func_020ad684(arg0 + 0x1E0, sp18);
        func_020a4e24(sp18);
        func_02016c68(sp20);
        func_020a6b2c(sp10, arg0 + 0x1E0);
        func_020a7e60(sp28, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0x1E8, sp28);
        func_020aa800(sp28);
        func_020a6bcc(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_02228828));
        func_020ad6f0(arg0 + 0x1E0, sp8);
        func_02002a58(sp8);
    }
    func_02016c80(arg0 + 0x1F8);
}
}
