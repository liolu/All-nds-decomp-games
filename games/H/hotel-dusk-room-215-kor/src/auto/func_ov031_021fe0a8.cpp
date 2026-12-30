#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v();
    s8 unk_04[0x728];
    s16 unk_72C;
    s16 unk_72E;
    s16 unk_730;
    s32 unk_734[6];
    u8 unk_74C;
};
extern "C" {
void func_02028078(void *);
s32 func_02098c64(void *);
void func_020bc904(s32 *);
void func_020bc928(s32 *, s32, s32);
void func_020bfc28(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_020c0a50(s32, s32, s32);
void func_020c0990(s32, s32, s32);
extern M2C_UNK data_02104afc;

void func_ov031_021fe0a8(Obj *arg0) {
    s32 mtx[4];

    func_02028078((s8 *) arg0 + 0xC);
    if (arg0->unk_730 == 2) {
        if (!(arg0->unk_74C & 1)) {
            func_020c0a50(arg0->unk_734[arg0->unk_74C], 0, 0xC000);
        } else {
            func_020c0990(arg0->unk_734[arg0->unk_74C], 0, 0xC000);
        }
        arg0->unk_730 = 0;
    } else if (arg0->unk_72C < 0) {
        func_020bc904(mtx);
        if (func_02098c64(&data_02104afc) != 0) {
            func_020bc928(mtx, 0, -0x1000);
            func_020bfc28((volatile u32 *) 0x04001020, mtx, 0x80, 0x60, 1 - arg0->unk_72C, 1);
            func_020bfc28((volatile u32 *) 0x04001030, mtx, 0x80, 0x60, 1 - arg0->unk_72E, 1);
        } else {
            func_020bfc28((volatile u32 *) 0x04001020, mtx, 0, 0, arg0->unk_72C, 0);
            func_020bfc28((volatile u32 *) 0x04001030, mtx, 0, 0, arg0->unk_72E, 0);
        }
    }
    arg0->v();
}
}
