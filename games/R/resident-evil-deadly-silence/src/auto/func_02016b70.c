#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    s8 unk_05;
    s8 unk_06;
    u8 unk_07[0x21];
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
} Obj;

void func_02016a94(M2C_UNK);

void func_02016b70(Obj *arg0) {
    arg0->unk_28 = (s16) (arg0->unk_28 + (arg0->unk_04 * 2));
    arg0->unk_2a = (s16) (arg0->unk_2a + (arg0->unk_05 * 2));
    arg0->unk_2c = (s16) (arg0->unk_2c + (arg0->unk_06 * 2));
    func_02016a94((s32) arg0);
}
