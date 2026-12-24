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
void func_02016c80(...);
void func_ov080_02221ca4(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020b7cc0(...);
void func_020a7004(...);
void func_020b4478(...);
void func_020a3b24(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov080_02229440;

void func_ov080_02222754(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x78) == 0) {
        func_02016c80(arg0 + 0x88);
        M2C_FIELD(arg0, u8 *, 0x78) = (u8) (1U);
    }
    func_ov080_02221ca4(arg0 + 0x44);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        if (func_020a6f30(arg0 + 0x34) != 0) {
            func_020b7cc0(arg0 + 0x34, 0);
        }
        func_020a7004(arg0 + 0x34, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    }
    ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    func_020b4478((s32) &data_021ebfe8, 1);
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229440));
}
}
