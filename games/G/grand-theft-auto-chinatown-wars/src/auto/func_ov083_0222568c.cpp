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
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020abc14(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_ov083_0222571c(...);                
M2C_UNK func_ov083_0222573c(...); 
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222d998;

void func_ov083_0222568c(s8 *arg0) {
    s32 sp10[2];

    if (M2C_FIELD(arg0, u8 *, 0x12F0) == 0) {
        M2C_FIELD(arg0, u8 *, 0x12F0) = (u8) (1U);
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_020a8454(&data_021ec7a8);
        func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 0, 1, 1);
        M2C_FIELD(arg0, s32 *, 0x12E8) = (s32) (0);
        func_ov083_0222571c(arg0 + 0xA8);
        func_020abc14(sp10, arg0 + 0x1C);
        func_ov083_0222573c(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x12EC) - 2, sp10);
        func_02016c68(sp10);
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d998));
    }
}
}
