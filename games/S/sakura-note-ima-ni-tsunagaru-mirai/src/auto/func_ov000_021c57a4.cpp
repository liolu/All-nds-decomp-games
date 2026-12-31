/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov000_021c57a4 = _ZN19func_ov000_021c57a4C1Ev */
/* thunkobj: extern _ZN5Sub28D1Ev = func_0202babc */
/* thunkobj: vtable _ZTV19func_ov000_021c57a4 = data_ov000_021d4440 */
/* thunkobj: vtable _ZTV5Sub28 = data_020936d8 */
#include "m2c.h"

extern "C" {
void func_0200dc28(void *a);
void func_02017758(void *a, s32 b);
void func_0202f4e8(void *a, void *b, s32 c, s32 d);
void func_0202f6a8(void *a, s32 b);
void func_ov000_021c5758(void);
}

struct Sub28 {
    u8 pad_04[0x9C];
    Sub28() {}
    virtual void v0();
    ~Sub28();
};

struct func_ov000_021c57a4 {
    u8 unk_04[0x18];
    u8 unk_1C[0xC];
    Sub28 sub;
    s32 unk_C8;
    u8 unk_CC;
    u8 unk_CD;
    func_ov000_021c57a4();
    virtual ~func_ov000_021c57a4();
};

func_ov000_021c57a4::func_ov000_021c57a4() {
    func_0200dc28(unk_04);
    func_02017758(unk_1C, 4);
    func_0202f4e8((void *) func_ov000_021c5758, this, 0x1000, 0x12);
    func_0202f6a8(&sub, 0x3C);
    unk_C8 = 0;
    unk_CD = 0;
    unk_CC = 1;
}
