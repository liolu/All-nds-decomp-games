#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual M2C_UNK v6();
};

extern "C" {
void func_02004b0c(M2C_UNK, M2C_UNK);
s32 func_020f5018(void *);
s32 func_020f5038(void *);
void func_020f5104(s32, s32);
void func_020f5130(s32, s32);
void func_020f52bc(void *, M2C_UNK);
void func_020f53ec(s32, s32);
void func_020f549c(s32, s32);
void func_020f5528(s32, s32, s32);
M2C_UNK func_02123e30(M2C_UNK, M2C_UNK);
void func_02131dec(s32, s32, s32);

s8 *func_02123bd4(...);                  /* extern */
extern s32 data_021cba20;

void func_02103824(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    s8 *temp_r0;
    s8 *temp_r4_2;
    s8 *temp_r4_3;

    var_r5 = arg2;
    ((VC0 *) (arg0))->v6();
    if (*(s16 *) ((s8 *) data_021cba20 + (M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18 + 0x5E70) == 2) {
        M2C_FIELD(arg0, s16 *, 0x84)                                                         = 0;
        *(s16 *) ((s8 *) data_021cba20 + (M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18 + 0x5E70) = 0;
    }
    temp_r4 = data_021cba20;
    if (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + temp_r4), s16 *, 0x5E70) == 4) {
        M2C_FIELD((s8 *) func_020f5038((s8 *) arg0), s8 *, 4) = (s8) M2C_FIELD(temp_r4, s8 *, 0xFE0);
    }
    if (var_r5 != 0) {
        M2C_FIELD(arg0, u8 *, 8) = 0U;
        temp_r4_2                = (signed char *) (data_021cba20 + 0xFDC);
        s8 tmpv                  = M2C_FIELD((s8 *) func_020f5038((s8 *) arg0), s8 *, 4);
        if (tmpv == M2C_FIELD(temp_r4_2, s8 *, 4)) {
            if (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + data_021cba20), s16 *, 0x5E70) == 4) {
                M2C_FIELD(arg0, u8 *, 9) = 0U;
            }
            M2C_FIELD(arg0, u8 *, 8) = 1U;
            if (M2C_FIELD(arg0, u8 *, 9) != 0) {
                func_02131dec(0x34, arg0 + 0x20, 1);
            } else {
                func_020f52bc((s8 *) arg0, 1);
                if (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + data_021cba20), s16 *, 0x5E70) == 4) {
                    func_020f5528(arg0, 8, 4);
                    M2C_FIELD(arg0, s32 *, 0x18) = 0;
                    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
                    temp_r0                      = (s8 *) func_02123e30(M2C_FIELD(arg0, s32 *, 0x70), 0);
                    if (M2C_FIELD(temp_r0, u8 *, 0xA) != 0) {
                        var_r4 = M2C_FIELD(temp_r0, s32 *, 0xC);
                    } else {
                        var_r4 = (s32) M2C_FIELD((s8 *) func_020f5018(temp_r0), s8 *, 4);
                    }
                    M2C_FIELD((s8 *) func_020f5038((s8 *) arg0), s8 *, 4) = (s8) var_r4;
                    if (M2C_FIELD((s8 *) func_02123e30(M2C_FIELD(arg0, s32 *, 0x70), 0), s32 *, 0x3C) == 0x12) {
                        func_020f549c(arg0, 2);
                    } else if (M2C_FIELD((s8 *) func_02123e30(M2C_FIELD(arg0, s32 *, 0x70), 0), s32 *, 0x3C) == 0x14) {
                        func_020f549c(arg0, 1);
                    } else if (M2C_FIELD((s8 *) func_02123e30(M2C_FIELD(arg0, s32 *, 0x70), 0), s32 *, 0x3C) == 0x13) {
                        func_020f549c(arg0, 0);
                    }
                    func_020f53ec(
                        arg0,
                        (s32) M2C_FIELD((s8 *) func_020f5018((s8 *) func_02123e30(M2C_FIELD(arg0, s32 *, 0x70), 0)), s8 *, 5));
                    func_020f5104(arg0, M2C_FIELD((s8 *) func_02123e30(M2C_FIELD(arg0, s32 *, 0x70), 0), s32 *, 0x10));
                    func_020f5130(arg0, M2C_FIELD((s8 *) func_02123e30(M2C_FIELD(arg0, s32 *, 0x70), 0), s32 *, 0x14));
                } else {
                    func_020f549c(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
                    func_020f53ec(arg0, (s32) M2C_FIELD((s8 *) func_020f5018((s8 *) arg0), s8 *, 5));
                    M2C_FIELD(arg0, s8 *, 0x1D) = 2;
                }
            }
        }
        if (func_02123bd4(M2C_FIELD(arg0, s32 *, 0x70), 0) != NULL) {
            var_r5 = 0;
        }
    }
    if (var_r5 == 0) {
        temp_r4_3                = func_02123bd4(M2C_FIELD(arg0, s32 *, 0x70), 0);
        M2C_FIELD(arg0, u8 *, 9) = 0U;
        if (M2C_FIELD(temp_r4_3, s32 *, 4) == M2C_FIELD((s8 *) func_020f5038((s8 *) arg0), s8 *, 4)) {
            M2C_FIELD(arg0, u8 *, 9) = 1U;
            if (M2C_FIELD(arg0, u8 *, 8) != 0) {
                func_02131dec(0x34, arg0 + 0x20, 0);
            } else {
                func_020f52bc((s8 *) arg0, 0);
                M2C_FIELD(arg0, s32 *, 0x18) = 0;
                func_020f549c(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
                func_020f53ec(arg0, (s32) M2C_FIELD((s8 *) func_020f5018((s8 *) arg0), s8 *, 5));
                M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            }
        }
    }
    var_r1 = ((M2C_FIELD(arg0, u8 *, 8) != 0) || (M2C_FIELD(arg0, u8 *, 9) != 0));
    func_02004b0c(arg0 + 0x10, var_r1);
}
}
