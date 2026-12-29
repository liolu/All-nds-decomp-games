/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x2d];
    s8 unk_45;
    u8 unk_46[0xa];
    s32 unk_50;
    s32 unk_54;
} Obj;

void func_020e03b0(void);
void func_020e03bc(void);

void func_020e0eb8(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020e03bc();
    arg0->unk_0c = arg3;
    arg0->unk_10 = (s32) (arg4 << 0xB);
    arg0->unk_14 = arg4;
    arg0->unk_50 = arg1;
    arg0->unk_54 = arg2;
    arg0->unk_45 = 1;
    func_020e03b0();
}
