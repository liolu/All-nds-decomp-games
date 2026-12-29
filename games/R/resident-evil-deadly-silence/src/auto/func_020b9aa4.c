/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Dialog {
    u8 unk_00[0x18];
    u16 timer;
    u8 state;
    s8 unk_1B;
    u8 unk_1c;
    u8 x;
    u8 y;
    u8 unk_1F;
    u8 unk_20;
    s8 unk_21;
} Dialog;

typedef struct DialogArg {
    u8 x;
    u8 y;
    u8 unk_02;
    u8 unk_03;
    s8 unk_04;
} DialogArg;

extern Dialog data_0213acfc;
void func_020b9cdc(void);
f64 _dfltu(u32 value);
s32 _dfixu(f64 value);

void func_020b9aa4(DialogArg *arg) {
    if (_dfixu(_dfltu(data_0213acfc.timer) * 2.6) % 0x73 < 3) {
        data_0213acfc.unk_1F = arg->unk_02;
        data_0213acfc.unk_20 = arg->unk_03;
    }
    data_0213acfc.unk_21 = arg->unk_04;
    data_0213acfc.unk_1B = arg->unk_04;
    data_0213acfc.x      = arg->x;
    data_0213acfc.y      = arg->y;
    data_0213acfc.timer++;
    if (data_0213acfc.state == 1 && data_0213acfc.timer == 20) {
        func_020b9cdc();
    }
}
