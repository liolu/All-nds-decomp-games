/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov091_02224ca8();
void func_ov091_02224354();
void func_ov091_022249ec();
s32 func_ov091_02224cd4();
void func_ov091_022242e8();
void func_ov091_022242a0();
s32 func_020b7774();
void func_02002008();
void func_020a3818();
s32 func_020be358();
void func_ov091_02223260();
void func_020b7848();
void func_ov091_02224d00();
void func_02016c74();
void func_020b01b8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov091_02226e30;
extern M2C_UNK data_ov091_02226ea8;

void func_ov091_02224b54(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 temp_r6;

    if ((M2C_FIELD(arg0, u8 *, 0x2FB) == 0) && (func_ov091_02224ca8(arg0 + 0x328) != 0)) {
        func_ov091_02224354(arg0 + 0x328);
        M2C_FIELD(arg0, s32 *, 0x480) = (s32) (M2C_FIELD(arg0, s32 *, 0x480) + 1);
        M2C_FIELD(arg0, u8 *, 0x2FB)  = 1U;
        func_ov091_022249ec(arg0 + 0x42C, M2C_FIELD(arg0, s32 *, 0x480));
    }
    if ((M2C_FIELD(arg0, u8 *, 0x2FC) == 0) && (func_ov091_02224cd4(arg0 + 0x328) != 0)) {
        func_ov091_022242e8(arg0 + 0x328);
        M2C_FIELD(arg0, s32 *, 0x480) = (s32) (M2C_FIELD(arg0, s32 *, 0x480) + 1);
        M2C_FIELD(arg0, u8 *, 0x2FC)  = 1U;
        func_ov091_022249ec(arg0 + 0x42C, M2C_FIELD(arg0, s32 *, 0x480));
    }
    if ((M2C_FIELD(arg0, u8 *, 0x2FB) == 1) && (M2C_FIELD(arg0, u8 *, 0x2FC) == 1)) {
        func_ov091_022242a0(arg0 + 0x328);
        func_ov091_022242e8(arg0 + 0x328);
        func_ov091_02224354(arg0 + 0x328);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x480) < (s32) M2C_FIELD(arg0, s32 *, 0x484)) {
            temp_r4 = func_020b7774(M2C_FIELD(arg0, s32 *, 0x478), M2C_FIELD(arg0, s32 *, 0x47C));
            func_02002008((s32) sp14, 5);
            temp_r6 = temp_r4 * 0xC;
            func_020a3818((s32) sp24, (s32) ((s8 *) &data_ov091_02226ea8 + temp_r6));
            if (func_020be358((s32) &data_021ebfe9, (s32) sp24, (s32) sp14, 0) == 0) {
                M2C_FIELD(arg0, u8 *, 0x2FB) = 0U;
                M2C_FIELD(arg0, u8 *, 0x2FC) = 0U;
                func_ov091_02223260((s32) spC, arg0 + 0x4E0);
                func_020b7848((s32) sp4, arg0 + 0x4D8);
                func_020a3818((s32) sp18, (s32) ((s8 *) &data_ov091_02226ea8 + temp_r6));
                func_ov091_02224d00(arg0 + 0x328, (s32) spC, (s32) sp18,
                                    *((M2C_UNK *) ((s8 *) &data_ov091_02226e30 + (temp_r4 * 4))), /* extra? */ sp4);
                func_02016c74((s32) sp4);
                func_020b01b8((s32) spC);
            }
        }
    }
}
