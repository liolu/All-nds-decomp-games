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
void func_020a3818(...);
void func_ov108_022247ac(...);
void func_020a1674(...);
void func_020a1664(...);
void func_020a17e8(...);
void func_020ad194(...);
void func_ov108_02226b0c(...);
void func_ov108_02226b30(...);
void func_ov108_0222ad00(...);
void func_02002008(...);
void func_020a1694(...);
void func_02018054(...);
void func_020a854c(...);
void func_020a8364(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222cf78;
extern M2C_UNK data_ov108_0222d1b4;
extern M2C_UNK data_ov108_0222d1c0;
extern M2C_UNK data_ov108_0222d220;
extern M2C_UNK data_ov108_0222d22c;
extern M2C_UNK data_ov108_0222e0c8;

void func_ov108_0222abe8(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_020af454(arg0);
    func_020a3818(sp2C, &data_ov108_0222d22c);
    func_020a3818(sp38, &data_ov108_0222d220);
    func_ov108_022247ac(arg0 + 0x31CC, sp38, sp2C);
    func_020a1674(arg0 + 0x31CC, 1);
    func_020a1664(arg0 + 0x31CC, 1);
    func_020a17e8(arg0 + 0x31CC, 1, 1, 0, 0, 0);
    ((VC0 *) (((s8 *) arg0 + 0x31CC)))->v();
    func_020ad194(&data_021ec67c);
    func_ov108_02226b0c(arg0 + 0x2C);
    func_ov108_02226b30(arg0 + 0x2C);
    func_ov108_0222ad00(arg0 + 0x2C);
    func_02002008(sp10, 3);
    func_020a3818(sp20, &data_ov108_0222d1c0);
    func_020a1694(arg0 + 0x31C4, sp20, sp10);
    func_020a3818(sp14, &data_ov108_0222d1b4);
    func_02018054(arg0 + 0x31AC, sp14, &data_ov108_0222cf78, 2, 7, 0);
    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222e0c8));
}
}
