/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_ov093_02222e4c();
void func_ov093_02222e28();
void func_020abdb8();
void func_ov093_02222bec();
void func_020a6cf8();
void func_020b4054();
void func_01ff91c0();
void func_020ac720();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a620;
extern M2C_UNK data_ov093_0222a628;

void func_ov093_02222914(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r2 == temp_r3) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a628));
        return;
    }
    switch (temp_r3) {                              /* irregular */
        case 0x0:
            if (temp_r2 < 0xB4) {
                func_ov093_02222e4c(arg0, 5);
            } else {
                func_ov093_02222e28(arg0, 5);
            }
            break;
        case 0x5A:
            if ((temp_r2 > 0x5A) && (temp_r2 < 0x10E)) {
                func_ov093_02222e4c(arg0, 5);
            } else {
                func_ov093_02222e28(arg0, 5);
            }
            break;
        case 0xB4:
            if ((temp_r2 > 0xB4) && (temp_r2 < 0x168)) {
                func_ov093_02222e4c(arg0, 5);
            } else {
                func_ov093_02222e28(arg0, 5);
            }
            break;
        case 0x10E:
            if ((temp_r2 > 0x5A) && (temp_r2 < 0x10E)) {
                func_ov093_02222e28(arg0, 5);
            } else {
                func_ov093_02222e4c(arg0, 5);
            }
            break;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x50) + 5;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
    if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x3C)) {
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r1_2;
        func_020abdb8(&data_021ec67c, temp_r1_2);
    }
    func_ov093_02222bec(arg0);
    func_020a6cf8(sp14, &data_021ec67c);
    func_020b4054(sp8, &data_021ec67c);
    func_01ff91c0(sp20, sp14, sp8);
    func_020ac720(&data_021ec67c, sp20, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a620));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
