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
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e24(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020ad684(...);          
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020bd448(...); 
M2C_UNK func_ov104_02225754(...); 
M2C_UNK func_ov104_02227f94(...);               
M2C_UNK func_ov104_022282f0(...);               
M2C_UNK func_ov104_022295f4(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov104_0222b1e8;
extern M2C_UNK data_ov104_0222b1f4;
extern M2C_UNK data_ov104_0222b23c;
extern M2C_UNK data_ov104_0222b278;
extern M2C_UNK data_ov104_0222b32c;

void func_ov104_02227e88(s8 **arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020ad9fc(&data_021ec67c, 1);
    }
    func_ov104_02227f94(arg0);
    func_ov104_022282f0(arg0);
    func_020a3818(sp54, &data_ov104_0222b278);
    func_020bd448(sp1C, &data_021ebfe9, 0xA, sp54, 0x3C, -1, 0);
    func_020ad684((s8 *) arg0 + 0xE8, sp1C);
    func_020a4e24(sp1C);
    func_020a3818(sp48, &data_ov104_0222b23c);
    func_020bd448(sp14, &data_021ebfe9, 0x14, sp48, 0xA, -1, 0);
    func_020ad684((s8 *) arg0 + 0xF0, sp14);
    func_020a4e24(sp14);
    func_020a3818(sp3C, &data_ov104_0222b32c);
    func_020bd448(spC, &data_021ebfe9, 0xA, sp3C, 0x190, -1, 0);
    func_020ad684((s8 *) arg0 + 0xF8, spC);
    func_020a4e24(spC);
    func_ov104_022295f4((s8 *) arg0 + 0x37F4);
    func_020a3818(sp24, &data_ov104_0222b1f4);
    func_020a3818(sp30, &data_ov104_0222b1e8);
    func_ov104_02225754((s8 *) arg0 + 0x128, sp30, sp24);
    ((VC0 *) (arg0))->v();
}
}
