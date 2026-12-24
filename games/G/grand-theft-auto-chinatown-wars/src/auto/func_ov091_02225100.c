/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov091_02225148();
void func_ov091_022251c8();
void func_ov091_022252a4();
void func_ov091_022252b4();
void func_020af480();
extern M2C_UNK data_ov091_022274b0;

void func_ov091_02225100(void *arg0) {
    func_ov091_02225148((s32) arg0, M2C_FIELD(arg0, s32 *, 0x454));
    M2C_FIELD(arg0, s32 *, 0x484) = (s32) (M2C_FIELD(arg0, s32 *, 0x484) + 0x14);
    func_ov091_022251c8((s32) arg0);
    func_ov091_022252a4((s32) arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2F8) == 1) {
        func_ov091_022252b4(arg0);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov091_022274b0));
}
