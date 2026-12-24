/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov087_02225aa8();
s32 func_ov087_02225a74();
void func_ov087_02225c98();
void func_ov087_02225e24();
void func_ov087_02225ed0();
void func_020af480();
s32 func_02016cd0();
void func_02016c80();
extern M2C_UNK data_ov087_0222c000;
extern M2C_UNK data_ov087_0222c010;

void func_ov087_022259f0(s32 arg0) {
    func_ov087_02225aa8(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB88) > 0) {
        if ((M2C_FIELD(arg0, u8 *, 0xB8C) != 0) && (func_ov087_02225a74(arg0 + 0x6DC) >= 0xC)) {
            func_ov087_02225c98(arg0, 0, func_ov087_02225a74(arg0 + 0x6DC) - 1);
            func_ov087_02225e24(arg0);
            func_ov087_02225ed0(arg0);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c010));
        return;
    }
    if (func_02016cd0(arg0 + 0xB98) != 0) {
        func_02016c80(arg0 + 0xB98);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c000));
}
