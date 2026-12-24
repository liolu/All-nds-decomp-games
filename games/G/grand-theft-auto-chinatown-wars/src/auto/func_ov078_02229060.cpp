/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac720(...);   
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222ff70;
extern M2C_UNK data_ov078_0222ff94;
extern M2C_UNK data_ov078_0223024c;
extern M2C_UNK data_ov078_02230258;
extern M2C_UNK data_ov078_022313f0;
extern M2C_UNK data_ov078_022313f8;
extern M2C_UNK data_ov078_02231400;
extern M2C_UNK data_ov078_02231408;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02229060(s32 arg0) {
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    func_020a7004(arg0 + 0x64, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x64, 0);
    func_020b400c(sp48, arg0 + 0x64);
    func_020ac968(arg0 + 0xBC, sp48, 0x10100000);
    func_020a2660(sp48);
    func_020a3818(spA4, &data_ov078_0222ff94);
    func_020ac720(&data_021ec67c, spA4, 0x01000000);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov078_02231408));
    func_020a3818(sp98, &data_ov078_0222ff94);
    func_02001970(sp44, 0x800);
    func_020a7674(&data_021ec67c, sp98, sp44, sp3C);
    func_02002a58(sp3C);
    func_020a3818(sp8C, &data_ov078_0222ff70);
    func_020ac720(arg0 + 0x3C, sp8C, 0x01000000);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov078_02231400));
    func_020a3818(sp80, &data_ov078_0222ff70);
    func_02001970(sp38, 0x800);
    func_020a7674(arg0 + 0x3C, sp80, sp38, sp30);
    func_02002a58(sp30);
    func_020a3818(sp74, &data_ov078_0223024c);
    func_020ac720(arg0 + 0x4C, sp74, 0x01000000);
    func_020a3818(sp68, &data_ov078_02230258);
    func_020ac720(arg0 + 0x54, sp68, 0x01000000);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov078_022313f8));
    func_020a3818(sp5C, &data_ov078_0223024c);
    func_02001970(sp2C, 0x800);
    func_020a7674(arg0 + 0x4C, sp5C, sp2C, sp24);
    func_02002a58(sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov078_022313f0));
    func_020a3818(sp50, &data_ov078_02230258);
    func_02001970(sp20, 0x800);
    func_020a7674(arg0 + 0x54, sp50, sp20, sp18);
    func_02002a58(sp18);
}
}
