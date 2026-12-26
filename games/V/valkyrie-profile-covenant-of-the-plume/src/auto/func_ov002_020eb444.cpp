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
    virtual void v(s32, s32, s32);
};
struct P {
    char pad[0x34];
    s8 **parts[5];
};
extern "C" {
s32 func_ov002_020cce74(...);
void func_ov002_020eb10c(...);
s32 func_02053190(...);
void func_02052f14(...);
void func_ov002_020de914(...);
s32 func_ov002_020de968(...);
extern s8 *data_020b8b98;
extern M2C_UNK data_020bcc00;

void func_ov002_020eb444(s8 *arg0) {
    s32 var_r6;
    u16 temp_r1;
    u16 temp_r1_2;
    s8 **temp_r0;
    s8 **temp_r0_2;

    temp_r1 = (u16) (M2C_FIELD(arg0, u16 *, 0x16));
    switch (temp_r1) {
        case 1:
            if (func_ov002_020cce74(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), (s32) M2C_FIELD(arg0, u16 *, 0x18)) == 1) {
                M2C_FIELD(arg0, u16 *, 0x16) = (u16) (2U);
            }
            return;
        case 2:
            func_ov002_020eb10c(arg0);
            M2C_FIELD(arg0, u16 *, 0x16) = (u16) (3U);
            return;
        case 3:
        default:
            if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
                M2C_FIELD(arg0, s32 *, 0x2C) =
                    (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x2C) + (M2C_FIELD(data_020b8b98, u16 *, 0x6C) << 0xC)));
                if (func_02053190(M2C_FIELD(arg0, s32 *, 0x20)) < (s32) M2C_FIELD(arg0, s32 *, 0x2C)) {
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
                }
                func_02052f14(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x2C), 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
                return;
            }
            if (M2C_FIELD(arg0, u16 *, 0x18) == 0x30F) {
                var_r6 = (s32) (0);
                do {
                    temp_r0 = (s8 **) (((P *) arg0)->parts[var_r6]);
                    if (temp_r0 != 0) {
                        ((VC1 *) (temp_r0))->v((s32) (0), (s32) (M2C_FIELD(arg0, u16 *, 0x1A)), (s32) (0));
                    }
                    var_r6 += 1;
                } while (var_r6 < 5);
            }
            temp_r1_2 = (u16) (M2C_FIELD(arg0, u16 *, 0x4C));
            if ((M2C_FIELD(arg0, u16 *, 0x4A) != temp_r1_2) &&
                (M2C_FIELD(arg0, u16 *, 0x4A) = temp_r1_2, (M2C_FIELD(arg0, u16 *, 0x4A) != 0))) {
                func_ov002_020de914(5, arg0 + 0x50);
            }
            if (M2C_FIELD(arg0, u16 *, 0x4A) == 0) {
                return;
            }
            if (func_ov002_020de968(arg0 + 0x50, 0) == 1) {
                M2C_FIELD(arg0, u16 *, 0x4C) = (u16) (0U);
            }
            temp_r0_2 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x30));
            if (temp_r0_2 != 0) {
                ((VC0 *) (temp_r0_2))->v((s32) (M2C_FIELD(arg0, s16 *, 0x54)));
            }
            M2C_FIELD(arg0, s16 *, 0x48) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0x54));
            return;
    }
}
}
