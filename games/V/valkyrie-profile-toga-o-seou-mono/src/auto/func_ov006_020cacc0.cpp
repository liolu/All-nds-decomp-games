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
    virtual s32 v(s32);
};
extern "C" {
void func_02067968(...);
extern u16 data_020b8258;
extern M2C_UNK data_020bcc00;

void func_ov006_020cacc0(s8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r1;
    u8 temp_r0;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C));
    switch (temp_r1) {
        case 0:
            temp_r0 = (u8) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), u8 *, 0x41E));
            if (((s32) temp_r0 >= 0x7C) && ((s32) temp_r0 <= 0x7F)) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (1);
                return;
            }
            temp_r0_2                    = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - data_020b8258);
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_r0_2);
            if (temp_r0_2 > 0) {
                return;
            }
            func_02067968(0, (s32) (u16) M2C_FIELD(arg0, s32 *, 0x24),
                          M2C_FIELD(M2C_FIELD(&data_020bcc00, s8 **, 0xA60), s32 *, 0x10));
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1));
            return;
        case 1:
            ((VC0 *) (arg0))->v((s32) (0));
            return;
    }
}
}
