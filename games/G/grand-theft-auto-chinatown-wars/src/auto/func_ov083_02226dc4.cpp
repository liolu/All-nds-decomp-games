/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002a58(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020abf64(...);                 
M2C_UNK func_020abf90(...);                 
M2C_UNK func_020ac720(...);      
M2C_UNK func_020ad598(...);                 
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_ov083_02223a88(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222ccd0;
extern M2C_UNK data_ov083_0222ccdc;
extern M2C_UNK data_ov083_0222d174;
extern M2C_UNK data_ov083_0222dce8;
extern M2C_UNK data_ov083_0222dcf8;
extern M2C_UNK data_ov083_0222dd08;

void func_ov083_02226dc4(s8 *arg0) {
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r1;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0)) {
        return;
    }
    func_020af454(arg0);
    ((VC0 *) (arg0))->v();
    func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 0, 1, 1);
    func_020abf90(arg0 + 0x1C, 0);
    func_020abf64(arg0 + 0x1C, 1);
    func_020ad598(arg0 + 0x1C, 3);
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x30));
    switch (temp_r0) {                              
    case 0:
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x338));
        if ((temp_r1 > 1) && (temp_r1 < 8)) {
            M2C_FIELD(arg0, s32 *, 0x33C) = (s32) (0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x33C) = (s32) (1);
        }
        M2C_FIELD(arg0, s32 *, 0x338) = (s32) (0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dd08));
        return;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x33C) = (s32) (2);
        func_020a6cf8(spBC, arg0 + 0x1C);
        func_020a6cf8(spB0, &data_021ec67c);
        func_020a3818(sp8C, &data_ov083_0222d174);
        func_02001ff8(sp98, spBC);
        func_ov083_02223a88(sp28, sp98, sp8C);
        func_020a3818(sp74, &data_ov083_0222d174);
        func_02001ff8(sp80, spB0);
        func_ov083_02223a88(sp24, sp80, sp74);
        if (func_020a15a0(sp28, sp24) != 0) {
            M2C_FIELD(arg0, s32 *, 0x338) = (s32) (0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dcf8));
            return;
        }
        func_02001c44(spA4);
        func_020a3818(sp5C, &data_ov083_0222ccd0);
        func_02001ff8(sp68, spBC);
        func_ov083_02223a88(sp20, sp68, sp5C);
        func_020a3818(sp44, &data_ov083_0222ccdc);
        func_02001ff8(sp50, spBC);
        func_ov083_02223a88(sp1C, sp50, sp44);
        if (func_020a15a0(sp20, sp1C) != 0) {
            func_020a3818(sp38, &data_ov083_0222ccd0);
            func_02001c54(spA4, sp38);
            var_r1 = (s32) (3);
        } else {
            func_020a3818(sp2C, &data_ov083_0222ccdc);
            func_02001c54(spA4, sp2C);
            var_r1 = (s32) (1);
        }
        M2C_FIELD(arg0, s32 *, 0x338) = (s32) (var_r1);
        func_020ac720(arg0 + 0x1C, spA4, 0x20100000);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222dce8));
        func_02001970(sp18, 0x3000);
        func_020a7674(arg0 + 0x1C, spA4, sp18, sp10);
        func_02002a58(sp10);
        return;
    }
}
}
