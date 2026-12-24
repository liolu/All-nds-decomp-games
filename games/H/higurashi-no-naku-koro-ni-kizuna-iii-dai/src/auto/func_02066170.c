#include "m2c.h"

void func_02010a60();
s32 func_02021008();
void func_0202115c();
void func_0207d594();
extern M2C_UNK data_020edd54;
extern M2C_UNK data_020edd78;
extern M2C_UNK data_021053d0;
extern M2C_UNK data_02111958;
extern M2C_UNK data_021137a4;
extern M2C_UNK data_021157a4;

void func_02066170(s8 arg0, s8 arg1, s32 arg2, u8 arg3, u8 arg4) {
    s32 sp10[32];
    M2C_UNK *var_r1;

    M2C_FIELD(&data_021053d0, s8 *, 0x780)  = arg0;
    M2C_FIELD(&data_021053d0, s32 *, 0x78C) = arg2;
    M2C_FIELD(&data_021053d0, u8 *, 0x784)  = arg3;
    M2C_FIELD(&data_021053d0, s8 *, 0x7A8)  = arg1;
    M2C_FIELD(&data_021053d0, u8 *, 0x785)  = arg4;
    M2C_FIELD(&data_021053d0, u8 *, 0x7AC)  = (u8) ((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x1F) >> 0x1F);
    M2C_FIELD(&data_021053d0, s8 *, 0x7AA)  = 0;
    if (arg4 & 1) {
        M2C_FIELD(&data_021053d0, void **, 0x7A4) = (void *) ((s8 *) (&data_021137a4) + (arg0 << 6));
    } else {
        M2C_FIELD(&data_021053d0, void **, 0x7A4) = (void *) ((s8 *) (&data_021157a4) + (arg0 << 6));
    }
    func_02010a60(sp10, &data_020edd54, M2C_FIELD(&data_021053d0, s8 *, 0x7A8) + 1, arg3);
    func_02021008(sp10, M2C_FIELD(&data_021053d0, s32 *, 0x78C), (s32) M2C_FIELD(&data_021053d0, u8 *, 0x784),
                  (s32) M2C_FIELD(&data_021053d0, u8 *, 0x785));
    func_0202115c(&data_020edd78, (s32) M2C_FIELD(&data_021053d0, u8 *, 0x784), 1,
                  (s32) M2C_FIELD(&data_021053d0, u8 *, 0x785));
    func_0207d594((s32) M2C_FIELD(&data_021053d0, void **, 0x7A4), 0, 0x11, 0, 0, 0,
                  (s32) M2C_FIELD(&data_021053d0, u8 *, 0x784), M2C_FIELD(&data_021053d0, s32 *, 0x78C));
    if (M2C_FIELD(&data_021053d0, u8 *, 0x7AC) == 0) {
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), s16 *, 6) = 0xD8;
    } else {
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), s16 *, 6) = 0x28;
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), u16 *, 4) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), u16 *, 4) | 0x3000);
    }
    M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), s16 *, 8) = 0x60;
    M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), u16 *, 4) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), u16 *, 4) & ~0x800);
    M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x7A4), u8 *, 0xF) = 0x96;
}
