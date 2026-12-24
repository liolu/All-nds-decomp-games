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
    virtual void v(s32);
};
struct VC1 {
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void v(s32);
};
extern "C" {
s32 func_02056074(...);
s32 func_020b6d4c(...);
s32 func_020b6ab8(...);
s32 func_020b6ab4(...);
void func_0206c3d8(...);
s32 func_ov156_0223b404(...);
void func_02011128(...);
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021e275c;
extern M2C_UNK data_021ec8b0;

void func_ov156_0223b518(void) {
    s32 temp_r0;
    s32 temp_r4;
    s8 *temp_r5;

    temp_r5 = (s8 *) (M2C_FIELD(&data_021e1a3c, s8 **, 4));
    if ((func_02056074(temp_r5 + 0x9AC) != 0) && (M2C_FIELD((s8 *) func_02056074(temp_r5 + 0x9AC), u8 *, 0xC) != 0) &&
        (M2C_FIELD(temp_r5, s8 *, 0xB25) == -1)) {
        if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) == 8) && (M2C_FIELD(&data_021e275c, u8 *, 4) == 6)) {
            M2C_FIELD(&data_021e275c, u8 *, 4) = (u8) ((u8) (M2C_FIELD(&data_021e275c, u8 *, 4) + 1));
        }
        temp_r0 = (s32) (func_020b6d4c((s32) &data_021ec8b0));
        if (temp_r0 != 0) {
            temp_r4 = (s32) (func_020b6ab8(temp_r0));
            if ((u32) temp_r4 >= (u32) func_020b6ab4(temp_r0)) {
                ((VC1 *) (temp_r5))->v((s32) (0x43B));
                ((VC0 *) ((s8 *) (temp_r5) + 0xA0))->v((s32) (0));
                func_0206c3d8((s32) (temp_r5 + 0xA0), 0);
                return;
            }
        }
        if (func_ov156_0223b404((s32) temp_r5, (s32) (temp_r5 + 0xA0), (s32) (temp_r5 + 0x19C)) != 0) {
            func_02011128((s32) &data_021818e4, 0x142, 0x7F);
        }
    }
}
}
