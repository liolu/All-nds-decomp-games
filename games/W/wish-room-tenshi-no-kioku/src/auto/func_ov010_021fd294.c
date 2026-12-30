#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
s32 func_0208394c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_ov010_022020c0;
extern M2C_UNK data_ov010_02202220;
extern M2C_UNK data_ov010_02202238;
extern M2C_UNK data_ov010_02202250;
extern M2C_UNK data_ov010_02202268;

void func_ov010_021fd294(void *arg0) {
    s32 sp8[68];
    s16 temp_r0;

    func_01ff9878(sp8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_01ff9880(sp8, &data_ov010_02202220, &data_ov010_02202238);
            func_020833ec(&data_020fea78, 6, 0xA, M2C_FIELD(&data_ov010_022020c0, s32 *, 0x54), 0, sp8);
            func_0208394c(&data_020fea78, 6, 0xA, -1, -1);
            func_020833ec(&data_020fea78, 6, 0xB, M2C_FIELD(&data_ov010_022020c0, s32 *, 0x58), 0, sp8);
            func_0208394c(&data_020fea78, 6, 0xB, -1, -1);
            break;
        case 1:
            func_01ff9880(sp8, &data_ov010_02202250, &data_ov010_02202268);
            func_020833ec(&data_020fea78, 6, 0xA, M2C_FIELD(&data_ov010_022020c0, s32 *, 0x54), 0, sp8);
            func_0208394c(&data_020fea78, 6, 0xA, -1, -1);
            func_020833ec(&data_020fea78, 6, 0xB, M2C_FIELD(&data_ov010_022020c0, s32 *, 0x58), 0, sp8);
            func_0208394c(&data_020fea78, 6, 0xB, -1, -1);
            break;
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
