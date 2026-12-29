/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
    u8 unk_a8[0xce];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x6];
    s16 unk_180;
    s16 unk_182;
    u8 unk_184[0x2];
    s16 unk_186;
    u16 unk_188;
    u8 unk_18a;
    u8 unk_18b;
    s16 unk_18c;
    s16 unk_18e;
    s16 unk_190;
    u8 unk_192[0x4];
    u16 unk_196;
    u16 unk_198;
    s16 unk_19a;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK *, s16);              /* extern */
s16 func_01ffd2c4(M2C_UNK *, s16);                  /* extern */
s32 func_0201e904(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0201ea18(void *, s16);                 /* extern */
M2C_UNK func_0201eaa4(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_020214f0(Unk1 *arg0) {
    s16 var_r4;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    u8 temp_r1;

    func_0201eaa4(arg0, 0x14, 0xF0);
    ((Obj *) &data_027e0054)->unk_00 = (s32) arg0->unk_176;
    ((Obj *) &data_027e0054)->unk_04 = 0;
    ((Obj *) &data_027e0054)->unk_08 = (s32) arg0->unk_178;
    if ((arg0->unk_19a == 0) && ((s32) arg0->unk_190 < 0xA) && ((s32) arg0->unk_a6 >= 0xF0)) {
        var_r4 = func_01ffd2c4(&data_027e0054, arg0->unk_180);
        func_01ffd214(&data_027e0054, arg0->unk_180);
    } else {
        if (arg0->unk_188 & 0x11) {
            if (arg0->unk_198 & 1) {
                var_r2 = 0;
            } else {
                var_r2 = 0x20;
            }
            arg0->unk_186 = func_01ffd2c4(&data_027e0054, (s16) (arg0->unk_180 + var_r2));
            arg0->unk_198 = (u16) (arg0->unk_198 & ~1);
        }
        var_r4        = arg0->unk_186;
        arg0->unk_44  = (s16) (arg0->unk_44 + var_r4);
        arg0->unk_190 = (s16) (arg0->unk_190 - 1);
        if ((s32) arg0->unk_190 <= 0xA) {
            arg0->unk_190 = 5;
            arg0->unk_198 = (u16) (arg0->unk_198 & ~1);
        }
    }
    temp_r1 = arg0->unk_18a;
    if (!(temp_r1 & 2)) {
        if (!(temp_r1 & 1)) {
            arg0->unk_18e = (s16) (arg0->unk_18e + 1);
            if (arg0->unk_18e == 6) {
                arg0->unk_91  = 0;
                arg0->unk_0a  = 0xC;
                arg0->unk_196 = (u16) (arg0->unk_196 | 4);
                return (u8 *) arg0 + 0x100;
            }
            goto block_16;
        }
        arg0->unk_18e = 0;
        arg0->unk_a6  = 0xF0;
        arg0->unk_176 = (s16) ((Unk2 *) &data_02143cc0)->unk_f74;
        arg0->unk_178 = (s16) ((Unk2 *) &data_02143cc0)->unk_f7c;
        goto block_16;
    }
block_16:
    func_0201ea18(arg0, var_r4);
    if (!(arg0->unk_196 & 2)) {
        if (arg0->unk_188 & 0x11) {
            arg0->unk_18c = (s16) (arg0->unk_18c + 2);
            if ((s32) arg0->unk_18c > 0xF) {
                arg0->unk_91  = 0;
                arg0->unk_0a  = 9;
                arg0->unk_182 = (s16) (var_r4 * 2);
                arg0->unk_198 = (u16) (arg0->unk_198 & ~0x80);
            }
        } else {
            if ((s32) arg0->unk_18c > 0) {
                var_r2_2 = 1;
            } else {
                var_r2_2 = 0;
            }
            M2C_FIELD(arg0, volatile s16 *, 0x18C) = (s16) (M2C_FIELD(arg0, volatile s16 *, 0x18C) - var_r2_2);
        }
    } else {
        if ((func_0201e904(arg0, 4) != 0) && (arg0->unk_19a == 0)) {
            arg0->unk_92 = 1;
            arg0->unk_93 = 0;
        }
        if ((s32) arg0->unk_19a > 0) {
            var_r2_3 = 1;
        } else {
            var_r2_3 = 0;
        }
        M2C_FIELD(arg0, volatile s16 *, 0x19A) = (s16) (M2C_FIELD(arg0, volatile s16 *, 0x19A) - var_r2_3);
    }
    var_r0 = arg0->unk_198 & 0xC;
    if (var_r0 != 0) {
        arg0->unk_92 = 2;
        var_r0       = 0;
        arg0->unk_92 = 0;
    }
    return (void *) var_r0;
}
