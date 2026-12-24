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
s32 func_020aa570(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a8364(...);
void func_020af480(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222d214;
extern M2C_UNK data_ov108_0222d7c8;

void func_ov108_0222a544(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];

    if (func_020aa570(arg0 + 0x31AC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x31AC)))->v();
    }
    func_020a3818(sp1C, &data_ov108_0222d214);
    func_020a7edc(sp10, &data_021ec7a8, sp1C, 1, 1);
    func_020aa8d0(arg0 + 0x31B8, sp10);
    func_020aa800(sp10);
    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222d7c8));
}
}
