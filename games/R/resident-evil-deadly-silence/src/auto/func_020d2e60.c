/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Obj;

void func_020b6820();
M2C_UNK func_020b82fc();                     /* extern */
s32 func_020fef58();                        /* extern */

void func_020d2e60(void) {
    f32 var_r0;
    f32 var_r0_2;

    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) != 0) {
        if (((Unk1 *) &data_0213ae4c)->unk_08 != 1) {
            if ((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) > 4U) {
                M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) =
                    (s32) (M2C_FIELD((((Obj *) &data_0213b890)->unk_4c +
                                      (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) * 4)),
                                     s16 *, 0xCE) -
                           M2C_FIELD((((Obj *) &data_0213b890)->unk_4c +
                                      (((M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) - 1) & 3) * 4)),
                                     s16 *, 0xCE));
                if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) >= 0x10) {
                    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xE8) =
                        (u16) (((s32) (func_020fef58(
                                           (M2C_FIELD((((Obj *) &data_0213b890)->unk_4c +
                                                       (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) * 4)),
                                                      s16 *, 0xCC) -
                                            M2C_FIELD(
                                                (((Obj *) &data_0213b890)->unk_4c +
                                                 (((M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) - 1) & 3) * 4)),
                                                s16 *, 0xCC))
                                               << 0xC,
                                           M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) << 0xC) +
                                       0x800) >>
                                0xB) &
                               0x1F);
                    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) =
                        (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) - 0x50);
                    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) > 0) {
                        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) < 0x30) {
                            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) = 0;
                        } else {
                            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) =
                                (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE4) - 0x30);
                        }
                    }
                    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xE8) =
                        (u16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xE8) << 0xB);
                    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) != 0) {
                        var_r0 = 0.5f + (f32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) << 0xC);
                    } else {
                        var_r0 = (f32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) << 0xC) - 0.5f;
                    }
                    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xDC) = (s32) var_r0;
                    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) != 0) {
                        var_r0_2 = 0.5f + (f32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) << 0xC);
                    } else {
                        var_r0_2 = (f32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) << 0xC) - 0.5f;
                    }
                    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE0) = (s32) var_r0_2;
                    ((Obj *) &data_0213b890)->unk_21                         = 1;
                    func_020b6820((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xF0));
                }
            }
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) = 0U;
            return;
        }
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) = (u16) (((Unk1 *) &data_0213ae4c)->unk_04 - 8);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) = (u16) (((Unk1 *) &data_0213ae4c)->unk_06 - 0x20);
        if ((s32) (s16) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) < 0) {
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) = 0U;
        }
        if ((s32) (s16) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) < 0) {
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) = 0U;
        }
        M2C_FIELD((((Obj *) &data_0213b890)->unk_4c + (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) * 4)), u16 *,
                  0xCC) = (u16) ((Unk1 *) &data_0213ae4c)->unk_04;
        M2C_FIELD((((Obj *) &data_0213b890)->unk_4c + (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) * 4)), u16 *,
                  0xCE) = (u16) ((Unk1 *) &data_0213ae4c)->unk_06;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) =
            (u8) ((M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEC) + 1) & 3);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) =
            (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) + 1);
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) == 0) {
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) = 0xFFU;
        }
        return;
    }
    if (((Unk1 *) &data_0213ae4c)->unk_02 != 0) {
        if (((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) <= (u32) ((Unk1 *) &data_0213ae4c)->unk_04) &&
            ((s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) + 0x10) >=
             (s32) ((Unk1 *) &data_0213ae4c)->unk_04)) {
            if (((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) <= (u32) ((Unk1 *) &data_0213ae4c)->unk_06) &&
                ((s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x50) + 0x58) >=
                 (s32) ((Unk1 *) &data_0213ae4c)->unk_06)) {
                M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEB) = 1U;
                func_020b82fc(0xDC);
            }
        }
    }
}
