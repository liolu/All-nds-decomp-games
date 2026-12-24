/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
void func_020af454(...);
void func_020a14b8(...);
void func_020a6cf8(...);
void func_02001970(...);
void func_020a1694(...);
void func_020bd7d8(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020b7be4(...);
s32 func_020b7ae0(...);
void func_020af480(...);
s32 func_020a17c8(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov022_0222a7f8;
extern M2C_UNK data_ov022_0222a800;
extern M2C_UNK data_ov022_0222a808;
extern M2C_UNK data_ov022_0222a810;

void func_ov022_0222304c(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_020a14b8(sp10);
        func_020a6cf8(sp18, arg0 + 0x1C);
        func_02001970(spC, 0x19000);
        func_020a1694(sp10, sp18, spC);
        func_020bd7d8(sp4, &data_021ebfe9, sp10, 0, 0);
        func_020b785c(arg0 + 0x134, sp4);
        func_02016c74(sp4);
        if ((func_020a74d8(arg0 + 0x134) != 0) && (func_020b7be4(arg0 + 0x134) > 0x1E) && (func_020b7ae0(arg0 + 0x134) > 1)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a810));
        } else if (M2C_FIELD(arg0, u8 *, 0x17D) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a808));
        } else if (M2C_FIELD(arg0, u8 *, 0x17E) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a800));
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a7f8));
        }
        func_020a17c8(sp10);
    }
}
}
