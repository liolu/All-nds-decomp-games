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
void func_020af454(...);
s32 func_020aa570(...);
void func_01fff558(...);
void func_020aec44(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dbf0;

void func_ov083_02227758(s32 arg0) {
    s32 sp0[2];

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dbf0));
    func_020aec44(&data_021ec67c, sp0, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    func_02002a58(sp0);
}
}
