/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_020788b0();
void func_02078868();
s32 func_0202dfd8();
void func_020780bc();
void func_02003178();
void func_0202cc9c();
s32 func_0202e010();
void func_020783ac();
void func_020785f0();
s32 func_02053788();
void func_020781c0();
s32 func_0202dfa0();
s32 func_0202df68();
M2C_UNK func_02005850();                    /* extern */
void *func_0206ebf8();                  /* extern */
s32 func_02076254();                             /* extern */
extern M2C_UNK data_020afa88;
extern M2C_UNK data_021008bc;

s32 func_0202e0b8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r2;
    void *temp_r0_4;
    void *temp_r0_6;
    void *temp_r0_9;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    M2C_FIELD(arg1, void **, 0x64) = NULL;
    M2C_FIELD(arg1, void **, 0x60) = NULL;
    func_020788b0(arg1 + 0x28);
    func_02078868(arg1 + 0x4C);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0_3 != 0) {
        M2C_FIELD(arg1, s32 *, 0) = func_0202dfd8(temp_r0_3, arg1 + 0x18, 1);
        temp_r1                   = M2C_FIELD(arg1, void **, 0x18);
        func_02005850(M2C_FIELD(temp_r1, s32 *, 0xC), M2C_FIELD(temp_r1, s32 *, 8));
        temp_r2 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r2 == 0) {
            M2C_FIELD(arg1, void **, 0x64) = func_0206ebf8(1, (func_02076254(M2C_FIELD(arg1, s32 *, 0)) + 0x3FF) & ~0x3FF);
            func_020780bc((s32) M2C_FIELD(arg1, void **, 0x18), M2C_FIELD(M2C_FIELD(arg1, void **, 0x64), s32 *, 8),
                          M2C_FIELD(arg0, s32 *, 0), arg1 + 0x4C);
        } else if (temp_r2 == 2) {
            temp_r0_4 = M2C_FIELD(arg1, void **, 0x18);
            func_02003178(M2C_FIELD(temp_r0_4, s32 *, 0xC), 0, M2C_FIELD(temp_r0_4, s32 *, 8) - 0x60);
        } else {
            func_020780bc((s32) M2C_FIELD(arg1, void **, 0x18), M2C_FIELD(arg0, s32 *, 0x20), temp_r2, arg1 + 0x4C);
        }
        func_0202cc9c(arg1);
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_5 != 0) {
        M2C_FIELD(arg1, s32 *, 4) = func_0202e010(temp_r0_5, arg1 + 0x1C, 1);
        temp_r1_2                 = M2C_FIELD(arg1, void **, 0x1C);
        func_02005850(M2C_FIELD(temp_r1_2, s32 *, 0x14), M2C_FIELD(temp_r1_2, s32 *, 0x10));
        temp_r0_6 = M2C_FIELD(arg1, void **, 0x1C);
        if (M2C_FIELD(temp_r0_6, s32 *, 8) == 0) {
            func_020783ac(temp_r0_6, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0), arg1 + 0x28);
        } else {
            temp_r0_7 = func_02076254(M2C_FIELD(arg1, s32 *, 4));
            if (M2C_FIELD(arg0, s32 *, 0) == 1) {
                M2C_FIELD(arg1, void **, 0x60) = func_0206ebf8(2, (temp_r0_7 + 0x3FF) & ~0x3FF);
            } else {
                M2C_FIELD(arg1, void **, 0x60) = func_0206ebf8(3, (temp_r0_7 + 0x3FF) & ~0x3FF);
            }
            func_020785f0((s32) M2C_FIELD(arg1, void **, 0x1C), M2C_FIELD(M2C_FIELD(arg1, void **, 0x60), s32 *, 8),
                          M2C_FIELD(arg0, s32 *, 0), arg1 + 0x28);
        }
        func_0202cc9c(arg1 + 4);
        if (func_02053788(M2C_FIELD(arg0, s32 *, 4), &data_020afa88) != 0) {
            *((M2C_UNK *) ((s8 *) &data_021008bc + (M2C_FIELD(arg0, s32 *, 0) * 4))) = arg1;
        }
    }
    temp_r0_8 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_8 != 0) {
        M2C_FIELD(arg1, s32 *, 4) = func_0202e010(temp_r0_8, arg1 + 0x1C, 1);
        temp_r1_3                 = M2C_FIELD(arg1, void **, 0x1C);
        func_02005850(M2C_FIELD(temp_r1_3, s32 *, 0x14), M2C_FIELD(temp_r1_3, s32 *, 0x10));
        temp_r0_9 = M2C_FIELD(arg1, void **, 0x1C);
        if (((u32) M2C_FIELD(temp_r0_9, u32 *, 0xC) >> 8) & 1) {
            func_020781c0(temp_r0_9, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0), arg1 + 0x28);
        } else {
            if (M2C_FIELD(temp_r0_9, s32 *, 8) == 0) {
                func_020783ac(temp_r0_9, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0), arg1 + 0x28);
            } else {
                M2C_FIELD(arg1, void **, 0x60) = func_0206ebf8(0, (func_02076254(M2C_FIELD(arg1, s32 *, 4)) + 0x3FF) & ~0x3FF);
                func_020785f0((s32) M2C_FIELD(arg1, void **, 0x1C), M2C_FIELD(M2C_FIELD(arg1, void **, 0x60), s32 *, 8),
                              M2C_FIELD(arg0, s32 *, 0), arg1 + 0x28);
            }
            func_0202cc9c(arg1 + 4);
        }
    }
    temp_r0_10 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_10 != 0) {
        M2C_FIELD(arg1, s32 *, 0xC) = func_0202dfa0(temp_r0_10, arg1 + 0x20, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0                      = func_0202df68(temp_r0_2, arg1 + 0x24, 0);
    M2C_FIELD(arg1, s32 *, 0x10) = temp_r0;
    return temp_r0;
}
