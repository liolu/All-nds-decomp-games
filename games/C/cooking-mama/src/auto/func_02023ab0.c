/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020197fc();
void func_0202dd68();
s32 func_02018f0c();
s32 func_020194b8();
s32 func_0201f4a0();
s32 func_0201f4ec();
s32 func_02019758();
s32 func_02053788();
M2C_UNK func_0202ec14();                     /* extern */
extern M2C_UNK data_020aed60;
extern M2C_UNK data_020aed64;
extern M2C_UNK data_020aed68;
extern M2C_UNK data_020aed6c;
extern s32 data_020d457c;
extern s32 data_020d4598;
extern s32 data_020d45a4;
extern M2C_UNK data_020d4bfc;

void func_02023ab0(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r4 = func_020197fc();
    func_0202dd68(4);
    if (func_02018f0c() != 0) {
        if (func_020194b8() == 0x4C) {
            func_0202ec14(0x14);
            func_0201f4a0(0x38);
            func_0201f4ec(0x38, &data_020d4bfc);
            return;
        }
        func_0201f4a0(0x34);
        func_0201f4ec(0x34, &data_020d4bfc);
        return;
    }
    if (data_020d45a4 == 0) {
        if (M2C_FIELD(temp_r4, s16 *, 0x16) == 3) {
            if (data_020d457c != 0) {
                temp_r5                         = func_02019758(data_020d457c);
                temp_r0                         = (void *) func_0201f4a0(0x1D);
                M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r5, s32 *, 8);
                func_0201f4ec(0x1D, &data_020d4bfc);
                if (func_02053788(M2C_FIELD(temp_r0, s32 *, 0x18), &data_020aed60) != 0) {
                    func_0201f4a0(0x1F);
                    func_0201f4ec(0x1F, &data_020d4bfc);
                    return;
                }
                func_0201f4a0(0x1E);
                func_0201f4ec(0x1E, &data_020d4bfc);
                return;
            }
            func_0201f4a0(0x19);
            func_0201f4ec(0x19, &data_020d4bfc);
            return;
        }
        func_0201f4a0(0x19);
        func_0201f4ec(0x19, &data_020d4bfc);
        return;
    }
    if (data_020d4598 != 0) {
        func_0201f4a0(0x24);
        func_0201f4ec(0x24, &data_020d4bfc);
        return;
    }
    temp_r5_2 = func_02019758(data_020d45a4);
    if (M2C_FIELD(temp_r4, s16 *, 0x16) == 3) {
        if (data_020d457c != 0) {
            temp_r0_2                         = (void *) func_0201f4a0(0x20);
            M2C_FIELD(temp_r0_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_r5_2, s32 *, 8);
            func_0201f4ec(0x20, &data_020d4bfc);
            if (func_02053788(M2C_FIELD(temp_r0_2, s32 *, 0x18), &data_020aed64) != 0) {
                func_0201f4a0(0x22);
                func_0201f4ec(0x22, &data_020d4bfc);
                return;
            }
            func_0201f4a0(0x21);
            func_0201f4ec(0x21, &data_020d4bfc);
            return;
        }
        temp_r0_3                         = (void *) func_0201f4a0(0x1A);
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = (s32) M2C_FIELD(temp_r5_2, s32 *, 8);
        func_0201f4ec(0x1A, &data_020d4bfc);
        if (func_02053788(M2C_FIELD(temp_r0_3, s32 *, 0x18), &data_020aed68) != 0) {
            func_0201f4a0(0x1C);
            func_0201f4ec(0x1C, &data_020d4bfc);
            return;
        }
        func_0201f4a0(0x1B);
        func_0201f4ec(0x1B, &data_020d4bfc);
        return;
    }
    temp_r0_4                         = (void *) func_0201f4a0(0x1A);
    M2C_FIELD(temp_r0_4, s32 *, 0x18) = (s32) M2C_FIELD(temp_r5_2, s32 *, 8);
    func_0201f4ec(0x1A, &data_020d4bfc);
    if (func_02053788(M2C_FIELD(temp_r0_4, s32 *, 0x18), &data_020aed6c) != 0) {
        func_0201f4a0(0x1C);
        func_0201f4ec(0x1C, &data_020d4bfc);
        return;
    }
    func_0201f4a0(0x1B);
    func_0201f4ec(0x1B, &data_020d4bfc);
}
