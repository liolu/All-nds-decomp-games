/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

void func_ov002_020eef84(...);
void func_ov002_020e781c(...);
void func_02066b04(...);
void func_ov002_020ea2b0(...);
void func_ov002_020ea1bc(...);
void func_ov002_020cc038(...);
void func_ov002_020ce7a0(...);
void func_02066b68(...);
void func_ov002_020ef72c(...);
s32 func_ov002_020dbf40(...);
void func_ov002_020e66d8(...);
void func_ov002_020ea198(...);
void func_ov002_020edcf4(...);
M2C_UNK func_ov002_020eecc0(...);           /* extern */
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_020bd600;
typedef struct {
    u8 p[0x54];
    s32 m54;
} Mgr;
extern Mgr *data_020bd660;
extern M2C_UNK data_ov002_020f2748;
extern M2C_UNK data_ov002_020f276c;
}
struct Holder {
    Mgr *p;
    void a(void *arg0) {
        func_ov002_020ea2b0(p->m54, 0);
        func_ov002_020ea1bc(p->m54, 0, (s32) M2C_FIELD(arg0, u8 *, 0x181), (s32) M2C_FIELD(arg0, u16 *, 0x174));
    }
    void d(void *arg0, s32 n) {
        s32 i;
        for (i = 0; i < n; i++) {
            func_ov002_020cc038(p, M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x124));
        }
    }
    void e(void *arg0, s32 n) {
        for (s32 i = 0; i < n; i++) {
            e1(arg0);
        }
    }
    void e1(void *arg0) {
        func_ov002_020cc038(p, M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x124));
    }
    void c(s32 u, s32 v) {
        func_ov002_020cc038(p, u, v);
    }
};
extern "C" {
s32 func_ov002_020ed964(void *arg0) {
    s32 temp_r1_2;
    u16 temp_r0_2;
    s32 var_r3;
    s16 var_r6;
    s32 var_r4;
    s32 n;
    u8 temp_r1_3;
    s32 i;
    s32 temp_r0;
    Mgr **pm;
    s32 temp_r1_4;
    s32 temp_r6;
    s32 temp_r6_2;
    u8 temp_r1;
    s32 var_r7_2;
    s32 temp_r0_3;
    s32 var_r2;
    u16 temp_r3;
    s32 var_r7;
    void *temp_r1_5;
    u16 temp_r1_6;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x184);
    var_r4  = 1;
    switch (temp_r1) {
        default:
            break;
        case 0:
            func_ov002_020eef84(arg0);
            M2C_FIELD(arg0, u8 *, 0x184) = 1U;
            var_r4                       = 0;
            break;
        case 1:
            if ((M2C_FIELD(&data_020bd600, u16 *, 6) & 1) && (M2C_FIELD(arg0, u8 *, 0x18F) != 1) &&
                (M2C_FIELD(arg0, u8 *, 0x18C) != 0)) {
                temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x20);
                if ((s32) ((s32) (temp_r1_2 + ((u32) (temp_r1_2 >> 0xB) >> 0x14)) >> 0xC) >= 0x1E) {
                    M2C_FIELD(arg0, u8 *, 0x184) = 2U;
                    func_ov002_020e781c(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x40), 0);
                    M2C_FIELD(arg0, u8 *, 0x18F) = 1U;
                    M2C_FIELD(arg0, s8 *, 0x185) = 1;
                }
            }
            break;
        case 2:
            func_02066b04(M2C_FIELD(&data_020bcc00, s32 *, 0xA54), 0, 0x10, 0x10);
            {
                Holder *hh = (Holder *) &data_020bd660;
                hh->a(arg0);
            }
            M2C_FIELD(arg0, u16 *, 0x182) = 0U;
            M2C_FIELD(arg0, u8 *, 0x184)  = 3U;
            break;
        case 3:
            if ((u32) M2C_FIELD(arg0, u16 *, 0x182) > 0x10U) {
                if ((M2C_FIELD(M2C_FIELD(&data_020bcc00, s32 *, 0xA54), u8 *, 0x2A) != 0) &&
                    (M2C_FIELD(M2C_FIELD(&data_020bcc00, s32 *, 0xA54), u8 *, 0x3A) != 0)) {
                    temp_r1_3 = *(u8 *) ((s8 *) &data_ov002_020f276c + M2C_FIELD(arg0, u16 *, 0x174));
                    if ((u32) temp_r1_3 > (u32) (u8) M2C_FIELD(arg0, s32 *, 0x2B4)) {
                        M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) temp_r1_3;
                    }
                    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x2B0);
                    temp_r0   = M2C_FIELD(arg0, s32 *, 0x2B4);
                    if (temp_r0 > temp_r1_4) {
                        n = temp_r0 - temp_r1_4;
                        i = 0;
                        if (n > 0) {
                            pm = &data_020bd660;
                            do {
                                func_ov002_020cc038(*pm, M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x124));
                                i++;
                            } while (i < n);
                        }
                    }
                    M2C_FIELD(arg0, u8 *, 0x184)  = 4U;
                    M2C_FIELD(arg0, u16 *, 0x182) = 0U;
                } else {
                    goto block_30;
                }
            } else {
            block_30:
                M2C_FIELD(arg0, u16 *, 0x182) += 1;
            }
            break;
        case 4:
            temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x182);
            if ((u32) temp_r0_2 >= 4U) {
                var_r4 = 0;
            }
            if (temp_r0_2 == 4) {
                var_r2 = 0;
                do {
                    temp_r1_5 = ((void **) ((s8 *) arg0 + 0xD4))[var_r2];
                    var_r2 += 1;
                    if (temp_r1_5 != 0) {
                        M2C_FIELD(temp_r1_5, s8 *, 0x62) = 0;
                    }
                } while (var_r2 < 0x10);
            }
            if (M2C_FIELD(arg0, u16 *, 0x182) == 8) {
                var_r7_2 = 0;
                do {
                    temp_r0_3 = ((struct {
                                    u8 p[0xD4];
                                    s32 v[1];
                                } *) (arg0))
                                    ->v[var_r7_2];
                    if (temp_r0_3 != 0) {
                        func_ov002_020ce7a0(temp_r0_3);
                        ((struct {
                            u8 p[0xD4];
                            s32 v[1];
                        } *) (arg0))
                            ->v[var_r7_2] = 0;
                    }
                    var_r7_2 += 1;
                } while (var_r7_2 < 0x10);
            }
            if ((u32) M2C_FIELD(arg0, u16 *, 0x182) > 0x10U) {
                M2C_FIELD(arg0, s8 *, 0x185) = 0;
                temp_r6_2                    = M2C_FIELD(&data_020bcc00, s32 *, 0xA54);
                func_02066b68(temp_r6_2, 0, 4);
                func_02066b68(temp_r6_2, 1, 4);
                func_ov002_020ef72c((s32) M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s32 *, 0x188));
                temp_r1_6 = M2C_FIELD(arg0, u16 *, 0x174);
                if (*(u8 *) ((s8 *) &data_ov002_020f2748 + temp_r1_6) != 0) {
                    var_r6 = 1;
                    if (func_ov002_020dbf40((s32) (u8) temp_r1_6) == 0) {
                        var_r6 = ((M2C_FIELD(arg0, u16 *, 0x174) - 0x1A) * 2) + 1;
                    }
                    func_ov002_020eecc0(arg0, (s16) (var_r6 + 1));
                }
                if (M2C_FIELD(arg0, u8 *, 0x2BE) == 1) {
                    if ((s32) M2C_FIELD(arg0, u8 *, 0x2BF) < 2) {
                        var_r3 = 7;
                    } else {
                        var_r3 = 8;
                    }
                    func_ov002_020e66d8(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x40), 1, 0, var_r3);
                }
                temp_r3 = M2C_FIELD(arg0, u16 *, 0x174);
                if ((temp_r3 != 0x14) && (temp_r3 != 9)) {

                } else {
                    func_ov002_020ea198(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x54), 0, 3, temp_r3);
                }
                M2C_FIELD(arg0, u8 *, 0x184) = 5U;
            }
            M2C_FIELD(arg0, u16 *, 0x182) += 1;
            break;
        case 5:
            M2C_FIELD(arg0, u8 *, 0x184) = 1U;
            break;
    }
    if (var_r4 == 1) {
        func_ov002_020edcf4(arg0);
    }
    return 0;
}
}
