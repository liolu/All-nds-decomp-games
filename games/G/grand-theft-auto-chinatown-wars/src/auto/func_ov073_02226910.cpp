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
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_020bdbd8(...);
void func_020abc28(...);
void func_02016c68(...);
s32 func_020a74d8(...);
s32 func_020ad1e8(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov073_022310c0;
extern M2C_UNK data_ov073_022310c8;

void func_ov073_02226910(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_022310c8));
    func_020b61e8(&data_021ebfe2, 1, sp14);
    func_02002a58(sp14);
    func_020bdbd8(spC, &data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x34), 0, 1, 0, 0);
    func_020abc28(arg0 + 0x24, spC);
    func_02016c68(spC);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        temp_r5 = (s32) (func_020ad1e8(arg0 + 0x24));
        if ((temp_r5 != func_020ad1e8(arg0 + 0x1C)) && (func_020ad1e8(arg0 + 0x24) != 6)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_022310c0));
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
