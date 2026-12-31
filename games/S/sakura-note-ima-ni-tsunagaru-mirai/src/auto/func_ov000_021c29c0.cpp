/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov000_021c29c0 = _ZN12Obj_021c29c0C1Ell */
/* thunkobj: extern _ZN4BaseD2Ev = func_020621d8 */
/* thunkobj: extern _ZN4PartC1Ev = func_ov000_021c57a4 */
/* thunkobj: extern _ZN4BaseC2Ell = func_02061fe0 */
/* thunkobj: vtable _ZTV12Obj_021c29c0 = data_ov000_021d454c */
#include "m2c.h"

extern "C" {
void func_0205f584(void *, s32);
void func_02057ca4(void *, s32);
void func_02057c2c(void *, s32);
void func_02056670(void *, void *);
u16 func_0206f3dc(void);
void func_02034c70(void *, s32, s32, s32);
void func_02058108(void *, void *);
void func_02058170(void *, void *, s32, u16, u16, u16, u16);
void func_020583f8(void *, void *, s32);
void func_0205837c(void *, void *, s32, s32, s32);
void func_02058634(void *, void *, s32, s32);
void func_020665e8(void *);
extern u8 data_021c1518[];
extern u8 data_021ba59c[];
}

struct Part {
    u8 pad[0xD0];
    Part();
};

struct Base {
    s32 pad_04[15];
    s32 unk_40;
    u8 pad_44[0x690 - 0x44];
    s32 unk_690;
    u8 pad_694[0x96C - 0x694];
    Base(s32 a, s32 b);
    
    void Set40(s32 v) { unk_40 = v; }
    void Set690(s32 v) { unk_690 = v; }
    ~Base();
    virtual void v0();
};

struct Obj_021c29c0 : Base {
    s32 unk_96C;
    Part *unk_970;
    s32 unk_974;
    u16 unk_978;
    u8 pad_97A[2];
    u8 unk_97C[8];
    s32 unk_984;
    s32 unk_988;
    s32 unk_98C;
    u8 pad990[2];
    u16 unk_992;
    u16 unk_994;
    Obj_021c29c0(s32 a, s32 b);
    virtual void v0();
};

Obj_021c29c0::Obj_021c29c0(s32 a, s32 b) : Base(a, b) {
    unk_40 = 8;
    unk_984 = unk_690 = 1;
    unk_96C = unk_992 = 0;
    unk_994 = 4;
    unk_98C = 0;
    unk_988 = 0;
    func_0205f584(this, 1);
    func_02057ca4(this, 1);
    func_02057c2c(this, 1);
    func_02056670(data_021c1518, this);
    unk_974 = 0;
    unk_978 = func_0206f3dc();
    func_02034c70(data_021ba59c, 1, 0x367, 1);
    func_02058108(this, unk_97C);
    func_02058170(this, unk_97C, 1, 0xFB8, 0xFB7, 0xFB9, 0xFBA);
    func_020583f8(this, unk_97C, 0);
    func_0205837c(this, unk_97C, 0, 0xA8000, 0);
    func_02058634(this, unk_97C, 0, 0);
    func_020665e8(this);
    unk_970 = new Part;
}
