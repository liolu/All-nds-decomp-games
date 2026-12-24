/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov095_02225a0c();
void func_ov095_02225a7c();
void func_ov095_02225c40();
void func_ov095_02225c88();
void func_020af480();
void func_ov095_02225cd4();
extern M2C_UNK data_ov095_0222888c;
extern M2C_UNK data_ov095_02228c20;
extern M2C_UNK data_ov095_02228c28;

void func_ov095_02225988(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    func_ov095_02225a0c(arg0 + 0x1C, 0);
    if (*((M2C_UNK *) ((s8 *) &data_ov095_0222888c + (M2C_FIELD(arg0, s32 *, 0x48) * 4))) == 0) {
        func_ov095_02225a7c((s32) arg0, M2C_FIELD(arg0, s32 *, 0x50));
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) >= 4) {
        func_ov095_02225c40((s32) (arg0 + 0x1C));
        var_r4 = 0;
        var_r5 = arg0 + 0x5EC;
        do {
            func_ov095_02225c88((s32) var_r5);
            var_r4 += 1;
            var_r5 += 0xA8;
        } while (var_r4 < 2);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov095_02228c28));
        return;
    }
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x5EC;
    do {
        func_ov095_02225cd4((s32) var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0xA8;
    } while (var_r4_2 < 2);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov095_02228c20));
}
