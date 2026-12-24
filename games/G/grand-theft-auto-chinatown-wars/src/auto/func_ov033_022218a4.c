/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020aa9f0();
void func_020aa654();
void func_020aa668();
void func_02001ff8();
void func_020a2998();
s32 func_020a2234();
s32 func_020a2290();
void func_ov033_02222a30();
void func_02001970();
void func_020a1694();
void func_020af480();
void func_ov033_02221a5c();
void func_ov033_02222a98();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov033_022237bc;

u8 func_ov033_022218a4(void *arg0, s32 arg1) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];

    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {

    } else {
        if (func_020aa570(arg0 + 0x24) == 0) {
            func_020a7edc(sp28, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x38), 1, 1);
            func_020aa8d0(arg0 + 0x24, sp28);
            func_020aa800(sp28);
            func_020aa758(sp1C, arg0 + 0x24);
            func_02002008(spC, 1);
            func_020a7f1c(&data_021ec7a8, sp1C, 7, 0, spC, 0);
            func_020aa800(sp1C);
            func_020aa9f0(arg0 + 0x24, 1);
            func_020aa654(arg0 + 0x24, 0);
            func_020aa668(arg0 + 0x24, 0);
        }
        func_02001ff8(sp10, arg1);
        func_020a2998(sp34, sp10, M2C_FIELD(arg0, s32 *, 0x38));
        if ((func_020a2234(sp34, -0x46) != 0) && (func_020a2290(sp34, 0x46) != 0) && (func_020a2234((sp34 + 1), -0x46) != 0) &&
            (func_020a2290((sp34 + 1), 0x46) != 0)) {
            func_ov033_02222a30(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
                if ((func_020a2234(sp34, -0x19) != 0) && (func_020a2290(sp34, 0x19) != 0) &&
                    (func_020a2234((sp34 + 1), -0x19) != 0) && (func_020a2290((sp34 + 1), 0x19) != 0) &&
                    (M2C_FIELD(arg0, u8 *, 0x3E) == 0)) {
                    func_02001970(sp8, 0xA000);
                    func_020a1694(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x38), sp8);
                    func_020aa654(arg0 + 0x1C, 0);
                    M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
                    func_020af480(arg0, *(PAIR8 *) (&data_ov033_022237bc));
                }
            } else if ((func_020a2290(sp34, 0x19) != 0) || (func_020a2234(sp34, 0x19) != 0) ||
                       (func_020a2290((sp34 + 1), 0x19) != 0) || (func_020a2234((sp34 + 1), 0x19) != 0)) {
                func_ov033_02221a5c(arg0);
                M2C_FIELD(arg0, u8 *, 0x3C) = 0U;
            }
        } else {
            if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
                func_ov033_02221a5c(arg0);
                M2C_FIELD(arg0, u8 *, 0x3C) = 0U;
            }
            func_ov033_02222a98(arg0);
        }
    }
    return M2C_FIELD(arg0, u8 *, 0x3C);
}
