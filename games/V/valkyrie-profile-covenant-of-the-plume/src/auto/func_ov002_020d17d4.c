/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c99e4();
s32 func_ov002_020ea2e4();
s32 func_ov002_020de388();
s32 func_ov002_020ecb3c();
s32 func_ov002_020d49a0();
void func_ov002_020bfe44();
void func_ov002_020bfe24();
extern u16 data_020b8258;
extern M2C_UNK data_020bcc00;
typedef struct {
    u8 pad0[0x54];
    s32 x54;
    u8 pad58[0x110 - 0x58];
    void *arr[8];
} Mgr;
extern void *data_020bd660;
extern M2C_UNK data_ov002_020f0804;

s32 func_ov002_020d17d4(s32 arg0, s32 arg1) {
    s32 sp0[3];
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    u16 temp_r0_3;
    u8 temp_r0;
    void **temp_r0_4;
    void *temp_r1_2;
    void *temp_r3;
    void *temp_r5;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x11B);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x144), u8 *, 0x53) != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 == 1) {
                if (M2C_FIELD(arg0, u16 *, 0x16E) & 2) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if ((var_r0_2 == 1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), u8 *, 0x112) == 2)) {
                    if (func_ov002_020c99e4(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), (s32) M2C_FIELD(arg0, u8 *, 0x118)) ==
                        1) {
                        M2C_FIELD(arg0, u16 *, 0x16E) |= 1;
                    }
                }
                M2C_FIELD(arg0, u8 *, 0x11B) += 1;
            } else {
                if (M2C_FIELD(arg0, u16 *, 0x16E) & 2) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                if (var_r1 == 1) {
                    if (M2C_FIELD(arg0, u16 *, 0x16E) & 4) {
                        var_r0_3 = 1;
                    } else {
                        var_r0_3 = 0;
                    }
                    if (var_r0_3 == 1) {
                        if (func_ov002_020c99e4(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), (s32) M2C_FIELD(arg0, u8 *, 0x118)) ==
                            1) {
                            M2C_FIELD(arg0, u16 *, 0x16E) |= 1;
                        }
                        M2C_FIELD(arg0, u16 *, 0x16E) &= ~6;
                    }
                }
            }
            break;
        case 1:
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x104);
            if (temp_r1 <= (s32) data_020b8258) {
                var_r0_4 = 0;
            } else {
                var_r0_4 = temp_r1 - data_020b8258;
            }
            M2C_FIELD(arg0, s32 *, 0x104) = var_r0_4;
            temp_r0_3                     = M2C_FIELD(arg0, u16 *, 0x16E);
            if (temp_r0_3 & 2) {
                var_r1_2 = 1;
            } else {
                var_r1_2 = 0;
            }
            if (var_r1_2 == 1) {
                if (temp_r0_3 & 4) {
                    var_r1_3 = 1;
                } else {
                    var_r1_3 = 0;
                }
                if (var_r1_3 == 1) {
                    M2C_FIELD(arg0, u16 *, 0x16E) = (u16) (temp_r0_3 & ~6);
                    M2C_FIELD(arg0, u16 *, 0x16E) |= 1;
                    M2C_FIELD(arg0, s32 *, 0x104) = 0;
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x104) == 0) {
                M2C_FIELD(arg0, u8 *, 0x11B) += 1;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, u16 *, 0x16E) & 1) {
                var_r0_5 = 1;
            } else {
                var_r0_5 = 0;
            }
            if (var_r0_5 == 1) {
                Mgr **pm = (Mgr **) &data_020bd660;
                s32 idx;
                func_ov002_020ea2e4((*pm)->x54, M2C_FIELD(arg0, u16 *, 0x1AC), 7, 1);
                temp_r1_2 = (*pm)->arr[M2C_FIELD(arg0, u8 *, 0x118) - 1];
                if (temp_r1_2 != 0) {
                    if (M2C_FIELD(arg0, u16 *, 0x1AC) == 0x84) {
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xA4) = (s32) M2C_FIELD(arg0, s32 *, 0x168);
                    } else {
                        temp_r3                  = M2C_FIELD(temp_r1_2, void **, 0x20);
                        M2C_FIELD(sp0, s32 *, 0) = M2C_FIELD(temp_r3, s32 *, 0x84);
                        M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(temp_r3, s32 *, 0x88);
                        M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(temp_r3, s32 *, 0x8C);
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xA4) =
                            func_ov002_020de388(M2C_FIELD(arg0, void **, 0x20) + 0x84, sp0, 0);
                    }
                }
                temp_r5 = M2C_FIELD(arg0, void **, 0x20);
                func_ov002_020ecb3c(temp_r5);
                M2C_FIELD(temp_r5, s16 *, 0xB2) = 0x14;
                M2C_FIELD(temp_r5, s8 *, 0x78)  = 1;
                func_ov002_020d49a0(arg0, 0xF);
                M2C_FIELD(arg0, u8 *, 0x11B) = 0U;
            } else {
                M2C_FIELD(arg0, u16 *, 0x16C) &= ~0x10;
                M2C_FIELD(arg0, s8 *, 0x11D) = 1;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18C), s32 *, 8) == 0) {
                    M2C_FIELD(arg0, u8 *, 0x11B)                          = 1U;
                    M2C_FIELD(arg0, s8 *, 0x176)                          = 0;
                    M2C_FIELD(arg0, s32 *, 0x114)                         = 3;
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0xB0) = 1;
                    func_ov002_020bfe44(M2C_FIELD(arg0, s32 *, 0x144), arg0 + 0xE0);
                    func_ov002_020bfe24(M2C_FIELD(arg0, s32 *, 0x144), &data_ov002_020f0804);
                } else {
                    func_ov002_020d49a0(arg0, 3);
                }
            }
            temp_r0_4 = M2C_FIELD(arg0, void ***, 0x14C);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_4, 0);
                M2C_FIELD(arg0, void ***, 0x14C) = NULL;
            }
            M2C_FIELD(arg0, u16 *, 0x16E) &= ~3;
            break;
    }
    return 0;
}
