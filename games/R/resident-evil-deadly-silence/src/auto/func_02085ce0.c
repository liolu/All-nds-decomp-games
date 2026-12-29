/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk20;
    u16 unk22;
    s32 unk24;
    f32 unk28;
} Data;

extern Data data_021374cc;

void func_02085db8(void);
f32 _ffltu(u32);
s32 func_02117200(f32, f32);

f32 func_02085ce0(void) {
    f32 scale;
    f32 bonus;
    u32 count;

    bonus = 1.0f;
    scale = 1.0f;
    func_02085db8();
    count = data_021374cc.unk20;
    if (count != 0) {
        scale = 1.0f + 0.12f * _ffltu(count);
        if (data_021374cc.unk22 != 0) {
            if (data_021374cc.unk22 == 1 && count > 1) {
                bonus = 1.30360007f;
            } else {
                bonus = 1.0f + 0.6072f * _ffltu(data_021374cc.unk22);
            }
        }
    }
    data_021374cc.unk28 = scale * bonus;
    if (func_02117200(data_021374cc.unk28, 99.99f) != 0) {
        data_021374cc.unk28 = 99.99f;
    }
    return data_021374cc.unk28;
}
