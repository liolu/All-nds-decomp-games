/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 unk_00;
} Unk4;

typedef struct {
    u8 unk_00[0x88];
    void *unk_88;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    void *unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x1414];
    void *unk_1414;
} Obj;

void func_0200bb78();
u32 *func_0200d1f4();               /* extern */
M2C_UNK func_0200e0b0();                         /* extern */
M2C_UNK func_0200e0bc();                            /* extern */

s32 func_0200b778(u16 arg0, s32 arg1) {
    Unk1 *temp_r0;
    u32 *temp_r0_2;
    Unk2 *temp_r2;
    s32 temp_r9;
    s32 var_r8;
    u16 temp_r1_2;
    Unk3 *temp_r0_3;
    Unk4 *temp_r0_4;

    temp_r0   = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
    temp_r0_2 = func_0200d1f4(temp_r0, arg0, M2C_FIELD(temp_r0->unk_88, s32 *, 0x10));
    temp_r2   = (Unk2 *) (M2C_FIELD(((Obj *) data_02137298)->unk_1414, void **, 0x80));
    if ((*temp_r0_2) >= (u32) temp_r2->unk_08) {
        return -0xA;
    }
    if (arg1 & 4) {
        temp_r9 = M2C_FIELD(((u8 *) temp_r2 + ((*temp_r0_2) * 0x10)), s32 *, 0x14);
        if (temp_r9 != 0) {
            var_r8 = 0;
            do {
                temp_r1_2 = ((struct {
                                u8 p[4];
                                u16 v[1];
                            } *) (temp_r0_2))
                                ->v[var_r8];
                if (temp_r1_2 != 0xFFFF) {
                    temp_r0_3 = (Unk3 *) (((Obj *) data_02137298)->unk_1414);
                    temp_r0_4 = (Unk4 *) (func_0200d1f4(temp_r0_3, temp_r1_2, M2C_FIELD(temp_r0_3->unk_88, s32 *, 0x14)));
                    if (M2C_FIELD((u32 *) temp_r0_4, u8 *, 3) & 1) {
                        func_0200bb78(temp_r9,
                                      M2C_FIELD((M2C_FIELD(((Obj *) data_02137298)->unk_1414, s32 *, 0x80) +
                                                 ((u32) (temp_r0_4->unk_00 << 8) >> 4)),
                                                s32 *, 0x14),
                                      var_r8);
                    } else {
                        func_0200e0b0(M2C_FIELD((M2C_FIELD(((Obj *) data_02137298)->unk_1414, s32 *, 0x80) +
                                                 ((u32) (temp_r0_4->unk_00 << 8) >> 4)),
                                                s32 *, 0x14));
                        M2C_FIELD((M2C_FIELD(((Obj *) data_02137298)->unk_1414, s32 *, 0x80) +
                                   ((u32) (temp_r0_4->unk_00 << 8) >> 4)),
                                  s32 *, 0x14) = 0;
                    }
                }
                var_r8 = (s32) (u16) (var_r8 + 1);
            } while ((u32) var_r8 < 4U);
        }
    }
    if (M2C_FIELD((M2C_FIELD(((Obj *) data_02137298)->unk_1414, s32 *, 0x80) + (*temp_r0_2 * 0x10)), s32 *, 0x14) != 0) {
        func_0200e0bc();
    }
    M2C_FIELD((M2C_FIELD(((Obj *) data_02137298)->unk_1414, s32 *, 0x80) + (*temp_r0_2 * 0x10)), s32 *, 0x14) = 0;
    return 0;
}
