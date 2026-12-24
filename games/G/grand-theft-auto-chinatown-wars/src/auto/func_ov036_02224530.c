/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov036_022245b4();
void func_ov036_022245fc();
void func_020b01b8();
void func_ov036_022247e4();
void func_ov036_02224848();
void func_ov036_022248c4();
void func_020af480();
extern M2C_UNK data_ov036_02227850;

void func_ov036_02224530(void *arg0) {
    s32 sp4[2];
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r4 = arg0 + 0x104;
    var_r7 = 0;
    var_r6 = arg0 + 0x3C8;
    do {
        func_ov036_022245b4((s32) sp4, arg0 + 0x5E0);
        func_ov036_022245fc(var_r4, arg0 + 0x464, (s32) sp4, 1, /* extra? */ 1);
        func_020b01b8((s32) sp4);
        func_ov036_022247e4(var_r6, var_r4, (s32) M2C_FIELD(arg0, u8 *, 0x548));
        var_r7 += 1;
        var_r4 += 0xEC;
        var_r6 += 0x34;
    } while (var_r7 < 3);
    func_ov036_02224848((s32) (arg0 + 0x1C), (s32) (arg0 + 0x464), 1, 0);
    func_ov036_022248c4((s32) (arg0 + 0x5A8));
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov036_02227850));
}
