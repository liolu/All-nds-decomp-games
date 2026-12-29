#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    s8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    u8 unk_92[0xee];
    s16 unk_180;
    s16 unk_182;
    u8 unk_184[0xa];
    s16 unk_18e;
} Obj;

void func_0204fde4(Obj *arg0) {
    if (arg0->unk_182 == 0) {
        return;
    }
    arg0->unk_91  = 0;
    arg0->unk_0a  = 0;
    arg0->unk_08  = (u8) (arg0->unk_08 & ~2);
    arg0->unk_180 = 0x1E;
    arg0->unk_44  = (s16) arg0->unk_18e;
}
