/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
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
    virtual void v(s32, s32, s32);
};
extern "C" {
M2C_UNK func_020526fc(...);
M2C_UNK func_02052d88(...);
M2C_UNK func_02058e00(...);
M2C_UNK func_0205a404(...);
M2C_UNK func_ov002_020cb2f8(...);
M2C_UNK func_ov002_020ceee8(...);
u8 func_ov002_020cf380(...);
M2C_UNK func_ov002_020d9878(...);
extern M2C_UNK data_020bcc00;

void func_ov002_020cf460(s8 *arg0) {
    s32 sp0[1];
    u8 var_r0;
    s8 **temp_r0_2;
    s8 *temp_r0;
    s8 *temp_r0_3;
    s8 *temp_r0_4;

    if ((M2C_FIELD(&data_020bcc00, u8 *, 0xAE4) != 0) && (M2C_FIELD(arg0, u8 *, 0x28) == 0)) {
        return;
    }
    if (M2C_FIELD(arg0, s8 **, 0x18) != 0) {
        temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x1C));
        if (temp_r0 != 0) {
            if (temp_r0 == 0) {
                var_r0 = (u8) (1);
            } else {
                var_r0 = (u8) (func_ov002_020cf380(arg0));
            }
            (*(u8 *) sp0) = var_r0;
            func_ov002_020ceee8(arg0, sp0);
            if ((*(u8 *) sp0) != 1) {
                return;
            }
            M2C_FIELD(arg0, u8 *, 0x14) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1));
            if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
                temp_r0_2 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x30));
                if (temp_r0_2 != 0) {
                    ((VC1 *) (temp_r0_2))->v((s32) (0x200), (s32) (0x200), (s32) (0x200));
                }
                func_ov002_020cb2f8(M2C_FIELD(&data_020bcc00, s8 **, 0xA60), M2C_FIELD(arg0, u8 *, 0x3D));
            }
            func_ov002_020d9878(M2C_FIELD(M2C_FIELD(&data_020bcc00, s8 **, 0xA60), s32 *, 0x28), M2C_FIELD(arg0, u16 *, 0x2C));
            temp_r0_3 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x1C));
            if (temp_r0_3 != 0) {
                if (M2C_FIELD(temp_r0_3, s32 *, 8) & 1) {
                    func_02052d88(temp_r0_3);
                }
                func_020526fc(M2C_FIELD(arg0, s8 **, 0x1C));
                M2C_FIELD(arg0, s8 **, 0x1C) = (s8 *) (NULL);
            }
            temp_r0_4 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x18));
            if (temp_r0_4 != 0) {
                if (M2C_FIELD(temp_r0_4, s32 *, 0x214) != 0) {
                    func_0205a404(temp_r0_4);
                }
                func_02058e00(M2C_FIELD(arg0, s8 **, 0x18));
                M2C_FIELD(arg0, s8 **, 0x18) = (s8 *) (NULL);
            }
            ((VC0 *) (arg0))->v((s32) (0));
            M2C_FIELD(arg0, s8 *, 0x3C) = (s8) (1);
        }
    }
}
}
