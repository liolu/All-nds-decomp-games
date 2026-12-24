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
void func_020a854c(...);
void func_020a8364(...);
void func_020a80cc(...);
s32 func_020aa570(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_020a8108(...);
void func_020af480(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov107_0222bfd8;
extern M2C_UNK data_ov107_0222c4f8;

void func_ov107_022296c4(s8 *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];

    M2C_FIELD(arg0, s32 *, 0x5B0) = (s32) (1);
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_020a3818(sp34, &data_ov107_0222bfd8);
    func_020a7edc(sp28, &data_021ec7a8, sp34, 1, 1);
    func_020aa8d0(arg0 + 0x5B8, sp28);
    func_020aa800(sp28);
    func_020aa758(sp10, arg0 + 0x5B8);
    func_020a3818(sp1C, &data_ov107_0222bfd8);
    func_020a8108(&data_021ec7a8, sp1C, 0, 0x4C4, 7, sp10);
    func_020aa800(sp10);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c4f8));
}
}
