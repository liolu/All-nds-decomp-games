/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ac0cc(...);
s32 func_020abb00(...);
s32 func_020ac100(...);
void func_020ac070(...);
void func_020abffc(...);
void func_020ac094(...);
void func_020ac058(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a8364(...);
void func_020af480(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222dd00;
extern M2C_UNK data_ov083_0222dd20;

void func_ov083_0222a710(s8 *arg0) {
    s8 *here_0;
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r1;
    s32 temp_r4;
    u8 var_r1;

    temp_r4 = (s32) (func_020ac0cc(&data_021ec67c, 1));
    here_0  = (s8 *) sp10;
    *here_0 = 0;
    if (func_020abb00(here_0, 0x37) != 0) {
        if ((temp_r4 != 0x1D) && (temp_r4 != 3)) {
            M2C_FIELD(arg0, s32 *, 0x134) = (s32) (temp_r4);
            if (func_020ac100(&data_021ec67c) == 1) {
                var_r1 = (u8) (1);
            } else {
                var_r1 = (u8) (0);
            }
            M2C_FIELD(arg0, u8 *, 0x138) = (u8) (var_r1);
            func_020ac070(&data_021ec67c, 1);
        }
    } else {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x134));
        if ((temp_r1 != 0x1D) && (temp_r4 == 0x1D)) {
            func_020abffc(&data_021ec67c, temp_r1, 1, (s32) M2C_FIELD(arg0, u8 *, 0x138));
        }
    }
    if (temp_r4 == 3) {
        func_020ac094(&data_021ec67c, 1);
        func_020ac058(&data_021ec67c, 1, 0);
        if (func_020aa570(arg0 + 0x128) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x128)))->v();
        }
        if (func_020a74d8(arg0 + 0x120) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x120)))->v();
        }
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
        M2C_FIELD(arg0, s8 *, 0x1AE4) = (s8) (1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dd20));
        return;
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov083_0222dd00));
    func_020b61e8(&data_021ebfe2, 1, sp14);
    func_02002a58(sp14);
}
}
