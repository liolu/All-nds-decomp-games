/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov010_02221db8(...);
void func_ov010_022212a0(...);
s32 func_020a74d8(...);
void func_020abc28(...);
void func_ov010_022212e8(...);
void func_ov010_022229c4(...);
void func_020af480(...);
extern M2C_UNK data_ov010_022243c0;

void func_ov010_02222964(s32 arg0) {
    if (func_ov010_02221db8(arg0) != 0) {
        func_ov010_022212a0(arg0 + 0xD8);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
        func_020abc28(arg0 + 0x1C, arg0 + 0x12C);
        func_ov010_022212e8(arg0 + 0x110);
        M2C_FIELD(arg0, s8 *, 0x94) = (s8) (0);
        func_ov010_022229c4(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_022243c0));
    }
}
}
