/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570(...);
void func_020af480(...);
void func_020af454(...);
void func_020abc80(...);
void func_020ad598(...);
void func_020abf54(...);
void func_02016c80(...);
extern M2C_UNK data_ov086_0222a438;

void func_ov086_022256bc(s32 arg0) {
    s32 temp_r1;

    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x28));
    if (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((s32) (temp_r1 + 1));
        func_020af480(arg0, *(PAIR8 *) (&data_ov086_0222a438));
        return;
    }
    func_020af454(arg0);
    func_020abc80(arg0 + 0x1C, 0);
    func_020ad598(arg0 + 0x1C, 2);
    func_020abf54(arg0 + 0x1C, 0x64);
    ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    func_02016c80(arg0 + 0x38);
}
}
