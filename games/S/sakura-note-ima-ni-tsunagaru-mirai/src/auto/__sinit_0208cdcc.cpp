/* compiler: 2.0/sp2p2 */
/* thunkobj: rename @5 = data_021c1630 */
/* thunkobj: rename __sinit___sinit_0208cdcc.cpp = __sinit_0208cdcc */
/* thunkobj: rename .p__sinit___sinit_0208cdcc.cpp = .p__sinit_0208cdcc */
/* thunkobj: extern _ZN12Cls_021c163cD1Ev = func_0206c068 */
/* thunkobj: extern __register_global_object = func_02008b58 */
/* the compiler writes this initializer and its .ctor pointer for the global object below */
#include "m2c.h"

struct Cls_021c163c {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0c */ s32 unkC;
    /* 0x10 */ s32 unk10;

    Cls_021c163c() {
        unk0 = 0;
        unk4 = 0;
        unkC = 0;
        unk10 = 0;
    }
    ~Cls_021c163c();
};

Cls_021c163c data_021c163c;
