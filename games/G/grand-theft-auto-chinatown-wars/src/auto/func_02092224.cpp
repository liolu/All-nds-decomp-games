/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
extern "C" {
M2C_UNK func_01ff80e0(...);               
M2C_UNK func_02001498(...);              
M2C_UNK func_02002968(...);                         
M2C_UNK func_02092a38(...);                   
M2C_UNK func_02148bac(...); 
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215f8a4;
extern M2C_UNK data_021e29b0;
extern M2C_UNK data_027e0980;
extern M2C_UNK func_02087308;

M2C_UNK *func_02092224(M2C_UNK *arg0) {
    s32 temp_r5;
    s8 *temp_r0;
    s8 *temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0215f8a4);
    temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x48));
    M2C_FIELD(arg0, s8 **, 0x48) = (s8 *) (NULL);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) ((u8) (M2C_FIELD(temp_r0, u8 *, 8) - 1));
        if ((M2C_FIELD(temp_r0, u8 *, 8) == 0) && (temp_r0 != NULL)) {
            ((VC1 *) (temp_r0))->v();
        }
    }
    func_02092a38(arg0);
    temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x4C));
    if (temp_r5 != 0) {
        func_02002968(temp_r5 + 8);
        func_02002968(temp_r5 + 4);
        func_02001498(&data_027e0980, temp_r5);
    }
    temp_r0_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x48));
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, u8 *, 8) = (u8) ((u8) (M2C_FIELD(temp_r0_2, u8 *, 8) - 1));
        if ((M2C_FIELD(temp_r0_2, u8 *, 8) == 0) && (temp_r0_2 != NULL)) {
            ((VC0 *) (temp_r0_2))->v();
        }
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 0x44), (s8 *) arg0 + 0x44);
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 0x40), (s8 *) arg0 + 0x40);
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 0x34), (s8 *) arg0 + 0x34);
    func_02148bac((s8 *) arg0 + 0xC, 0xA, 4, &func_02087308);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0215a30c);
    *M2C_FIELD(arg0, s32 **, 4) = 0;
    func_01ff80e0(M2C_FIELD(arg0, s32 **, 4), (s8 *) arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) ((M2C_UNK *) M2C_FIELD(&data_021e29b0, M2C_UNK **, 0x2C));
    M2C_FIELD(&data_021e29b0, M2C_UNK **, 0x2C) = (M2C_UNK *) (arg0);
    M2C_FIELD(&data_021e29b0, u16 *, 0x30) = (u16) ((u16) (M2C_FIELD(&data_021e29b0, u16 *, 0x30) + 1));
    return (M2C_UNK *) (arg0);
}
}
