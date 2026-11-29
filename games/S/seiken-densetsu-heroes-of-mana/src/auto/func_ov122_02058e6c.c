#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} D;

extern s32 func_02018d9c(void);
extern s32 func_02018db0(void);
extern s32 func_02018c40(s32);
extern void func_020190cc(void);
extern s32 func_02018680(void);
extern void func_02018568(u16);
extern void func_02018558(u16);
extern s32 func_0200cef8(void);
extern void func_0200cf50(u16);
extern void func_02018644(s32);
extern D data_ov122_020623a4;

s32 func_ov122_02058e6c(void) {
    func_020190cc();
    data_ov122_020623a4.f0 = 0;
    data_ov122_020623a4.f8 = func_0200cef8();
    if (data_ov122_020623a4.f8 == -3) {
        return 0;
    }
    if (func_02018680() == 0) {
        func_02018644(1);
    }
    func_02018568((u16) data_ov122_020623a4.f8);
    if (func_02018c40(0x1202) == 0) {
        func_02018558((u16) data_ov122_020623a4.f8);
        func_0200cf50((u16) data_ov122_020623a4.f8);
        return 0;
    }
    if ((u8) func_02018db0() != 2) {
        func_02018558((u16) data_ov122_020623a4.f8);
        func_0200cf50((u16) data_ov122_020623a4.f8);
        return 0;
    }
    data_ov122_020623a4.f0 = func_02018d9c();
    return 1;
}
