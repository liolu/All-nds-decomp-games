/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054648();
s32 func_02003350();
void func_ov164_0223613c();
void func_0200c420();
void func_0200c384();
void func_0200c49c();
void func_ov164_022361f4();
void func_ov164_022360e4();
void func_0200c408();
s32 func_0200be2c();
void func_0200873c();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov164_02236440;
extern M2C_UNK data_ov164_02236444;
extern M2C_UNK data_ov164_02236448;
extern M2C_UNK data_ov164_0223644c;

void func_ov164_02235880(s32 arg0) {
    s16 temp_r2;
    s16 temp_r2_2;
    u32 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r3;
    void *temp_r3_2;

    func_02054648();
    if ((0x40 & M2C_FIELD((void *) func_02003350((s32) &data_ov164_02236448), u16 *, 0xA)) ||
        (0x80 & M2C_FIELD((void *) func_02003350((s32) &data_ov164_02236444), u16 *, 0xA)) ||
        (0x20 & M2C_FIELD((void *) func_02003350((s32) &data_ov164_0223644c), u16 *, 0xA)) ||
        (0x10 & M2C_FIELD((void *) func_02003350((s32) &data_ov164_02236440), u16 *, 0xA))) {
        func_ov164_0223613c(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xF4) == 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 0xA;
        temp_r0                      = M2C_FIELD(arg0, void **, 0xB4);
        if (M2C_FIELD(temp_r0, u8 *, 0xC) != 0) {
            func_0200c420((s32) temp_r0, 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xC0), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xB8), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xBC), 1);
            func_0200c384(M2C_FIELD(arg0, s32 *, 0xC4), 1);
            func_0200c49c(M2C_FIELD(arg0, s32 *, 0xC4), 0);
            func_0200c384(M2C_FIELD(arg0, s32 *, 0xC8), 1);
            func_0200c49c(M2C_FIELD(arg0, s32 *, 0xC8), 0);
        } else {
            func_0200c420((s32) temp_r0, 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xC0), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xB8), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xBC), 0);
            func_0200c384(M2C_FIELD(arg0, s32 *, 0xC4), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xC4), 0);
            func_0200c384(M2C_FIELD(arg0, s32 *, 0xC8), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xC8), 0);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xF4) -= 1;
    }
    func_ov164_022361f4(arg0);
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0xAC);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_ov164_022360e4(arg0);
            break;
        case 1:
            temp_r0_3 = M2C_FIELD(arg0, void **, 0xCC);
            if (M2C_FIELD(temp_r0_3, u8 *, 0xC) != 0) {
                temp_r2 = M2C_FIELD(temp_r0_3, s16 *, 0x18);
                if ((s32) temp_r2 < -8) {
                    func_0200c408((s32) temp_r0_3, temp_r2 + 4, 0x140);
                } else {
                    M2C_FIELD(arg0, u32 *, 0xAC) = 2U;
                }
            } else {
                func_0200c408((s32) M2C_FIELD(arg0, void **, 0xCC), 0 - func_0200be2c((s32) temp_r0_3), 0x140);
                func_0200c420((s32) M2C_FIELD(arg0, void **, 0xCC), 1);
            }
            break;
        case 2:
            temp_r0_4 = M2C_FIELD(arg0, void **, 0xD4);
            if (((u32) (M2C_FIELD(temp_r0_4, u8 *, 0xD) << 0x18) >> 0x1F) == 0) {
                func_0200c420((s32) temp_r0_4, 1);
                func_0200c384((s32) M2C_FIELD(arg0, void **, 0xD4), 1);
                func_0200c49c((s32) M2C_FIELD(arg0, void **, 0xD4), 0xF);
            }
            if (M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
                func_0200c408((s32) M2C_FIELD(arg0, void **, 0xD4), M2C_FIELD(arg0, u16 *, 0xA2) - 0x22,
                              M2C_FIELD(arg0, u16 *, 0xA4) + 0x120);
            } else {
                temp_r3 = M2C_FIELD(arg0, void **, 0xCC);
                func_0200c408((s32) M2C_FIELD(arg0, void **, 0xD4), (s32) M2C_FIELD(temp_r3, s16 *, 0x18),
                              (s32) M2C_FIELD(temp_r3, s16 *, 0x1A));
            }
            break;
        case 3:
            temp_r0_5 = M2C_FIELD(arg0, void **, 0xD0);
            if (M2C_FIELD(temp_r0_5, u8 *, 0xC) != 0) {
                temp_r2_2 = M2C_FIELD(temp_r0_5, s16 *, 0x18);
                if ((s32) temp_r2_2 < -8) {
                    func_0200c408((s32) temp_r0_5, temp_r2_2 + 4, 0x140);
                } else {
                    M2C_FIELD(arg0, u32 *, 0xAC) = 4U;
                }
            } else {
                func_0200c408((s32) M2C_FIELD(arg0, void **, 0xD0), 0 - func_0200be2c((s32) temp_r0_5), 0x140);
                func_0200c420((s32) M2C_FIELD(arg0, void **, 0xD0), 1);
            }
            break;
        case 4:
            temp_r0_6 = M2C_FIELD(arg0, void **, 0xD8);
            if (((u32) (M2C_FIELD(temp_r0_6, u8 *, 0xD) << 0x18) >> 0x1F) == 0) {
                func_0200c420((s32) temp_r0_6, 1);
                func_0200c384((s32) M2C_FIELD(arg0, void **, 0xD8), 1);
                func_0200c49c((s32) M2C_FIELD(arg0, void **, 0xD8), 0xF);
            }
            if (M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
                func_0200c408((s32) M2C_FIELD(arg0, void **, 0xD8),
                              (M2C_FIELD(arg0, u16 *, 0xA2) - 0x1C) + M2C_FIELD(arg0, u16 *, 0xA6),
                              M2C_FIELD(arg0, u16 *, 0xA4) + 0x120);
            } else {
                temp_r3_2 = M2C_FIELD(arg0, void **, 0xD0);
                func_0200c408((s32) M2C_FIELD(arg0, void **, 0xD8), (s32) M2C_FIELD(temp_r3_2, s16 *, 0x18),
                              (s32) M2C_FIELD(temp_r3_2, s16 *, 0x1A));
            }
            break;
        case 5:
            if (M2C_FIELD(arg0, u8 *, 0xAA) != 0) {
                M2C_FIELD(arg0, s32 *, 0xF8) -= 1;
                if (M2C_FIELD(arg0, s32 *, 0xF8) == 0) {
                    func_ov164_0223613c(arg0);
                }
            }
            break;
    }
    func_0200873c((s32) &data_02178a30, 1, 3);
}
