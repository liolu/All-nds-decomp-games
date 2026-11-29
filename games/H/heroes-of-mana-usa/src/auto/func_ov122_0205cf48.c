#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
} D;

extern s32 func_020176dc(void);
extern s32 func_020176c8(void);
extern s32 func_02017704(s32);
extern void func_02017e88(void);
extern s32 func_02017094(void);
extern void func_02017180(u16);
extern void func_02017190(u16);
extern s32 func_0200cc18(void);
extern void func_0200cc70(u16);
extern void func_020170bc(s32);
extern D data_ov122_020664a4;

s32 func_ov122_0205cf48(void) {
    func_02017e88();
    data_ov122_020664a4.f0 = 0;
    data_ov122_020664a4.f8 = func_0200cc18();
    if (data_ov122_020664a4.f8 == -3) {
        return 0;
    }
    if (func_02017094() == 0) {
        func_020170bc(1);
    }
    func_02017180((u16) data_ov122_020664a4.f8);
    if (func_02017704(0x1202) == 0) {
        func_02017190((u16) data_ov122_020664a4.f8);
        func_0200cc70((u16) data_ov122_020664a4.f8);
        return 0;
    }
    if ((u8) func_020176c8() != 2) {
        func_02017190((u16) data_ov122_020664a4.f8);
        func_0200cc70((u16) data_ov122_020664a4.f8);
        return 0;
    }
    data_ov122_020664a4.f0 = func_020176dc();
    return 1;
}
