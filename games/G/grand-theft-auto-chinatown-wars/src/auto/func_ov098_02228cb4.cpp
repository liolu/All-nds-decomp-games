/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74(...);
s32 func_020a6c54(...);
M2C_UNK func_020a8454(...);
s32 func_020aa570(...);
M2C_UNK func_020abcc4(...);
M2C_UNK func_020af480(...);
s32 func_ov098_02228df8(...);
M2C_UNK func_ov098_02229720(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222e1d8;
extern M2C_UNK data_ov098_0222e1e0;
extern M2C_UNK data_ov098_0222e1e8;
extern M2C_UNK data_ov098_0222e1f0;
extern M2C_UNK data_ov098_0222e1f8;
extern M2C_UNK data_ov098_0222e200;
extern M2C_UNK data_ov098_0222e208;
extern M2C_UNK data_ov098_0222e210;
extern M2C_UNK data_ov098_0222e218;

void func_ov098_02228cb4(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;
    u32 temp_r0;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = (s32) (func_020a6c54(sp0, arg0 + 0x1AA8));
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        func_020a8454(&data_021ec7a8);
        if (func_020aa570(arg0 + 0x1AB0) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1AB0)))->v();
        }
        temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x1BE4));
        switch (temp_r0) {
            case 0:
            case 1:
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e218));
                return;
            case 2:
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e210));
                return;
            case 3:
            case 5:
            case 7:
                M2C_FIELD(arg0, s8 *, 0x1BEB) = (s8) (1);
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e208));
                return;
            case 4:
            case 11:
                if (func_ov098_02228df8(arg0 + 0x1550) != 0) {
                    func_ov098_02229720(arg0);
                    return;
                }
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e200));
                return;
            case 6:
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e1f8));
                return;
            case 8:
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e1f0));
                return;
            case 9:
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e1e8));
                return;
            case 10:
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e1e0));
                return;
            case 12:
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e1d8));
                break;
        }
    } else {
    }
}
}
