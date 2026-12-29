/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92[0x4];
    s8 unk_96;
    u8 unk_97[0xe9];
    s16 unk_180;
    s16 unk_182;
    u8 unk_184[0x4];
    u16 unk_188;
    u8 unk_18a[0xc];
    u16 unk_196;
    u16 unk_198;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, s16);                  /* extern */
M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
M2C_UNK func_0201ea80(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_0201eac8(void *, M2C_UNK, M2C_UNK);        /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02020db4(Obj *arg0) {
    u8 temp_r1;

    if ((u32) (u8) (arg0->unk_0a + 0xFA) <= 1U) {
        func_01ffd504(0);
        func_0201ea80(arg0, 0x40, 0xF0);
    }
    if (func_0209109c(0, 0x400, 7) != 0) {
        arg0->unk_08  = (u8) (arg0->unk_08 & ~4);
        arg0->unk_91  = 0;
        arg0->unk_96  = 0;
        arg0->unk_198 = (u16) (arg0->unk_198 & ~1);
        if (!(arg0->unk_188 & 0x11) || (temp_r1 = arg0->unk_0a, (temp_r1 == 6)) || (temp_r1 == 7) || (arg0->unk_196 & 2)) {
            arg0->unk_0a = 4U;
            return;
        }
        arg0->unk_0a  = 9U;
        arg0->unk_182 = (s16) (func_01ffd2c4(&data_027e0054, arg0->unk_180) * 2);
        if (arg0->unk_182 == 0) {
            arg0->unk_182 = (s16) (arg0->unk_180 * 2 * func_0201eac8(arg0, 1, -1));
        }
    }
}
