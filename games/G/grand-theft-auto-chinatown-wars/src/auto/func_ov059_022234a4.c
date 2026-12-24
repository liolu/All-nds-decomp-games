/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov059_022234ec();
s32 func_ov059_02223500();
void func_020af480();
extern M2C_UNK data_ov059_02229bb8;

void func_ov059_022234a4(void *arg0, s8 arg1, s32 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 1;
    M2C_FIELD(arg0, s8 *, 0x84) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        func_ov059_022234ec((s32) arg0, 1);
    }
    if (arg2 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_ov059_02223500((s32) arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov059_02229bb8));
}
