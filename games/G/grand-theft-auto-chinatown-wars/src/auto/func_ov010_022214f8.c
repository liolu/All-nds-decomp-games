/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020ada1c();                       /* extern */
s32 func_020ada38();                       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov010_022211a0();                /* extern */
M2C_UNK func_ov010_022213c4();                /* extern */
M2C_UNK func_ov010_02221794();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov010_02224268;
extern M2C_UNK data_ov010_02224320;

void func_ov010_022214f8(void *arg0) {
    s32 sp10[2];
    u32 temp_r0;

    func_020ada7c(&data_021ec67c, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_ov010_02221794(arg0);
    func_ov010_022211a0(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1D0);
    switch (temp_r0) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x98) = 0x4C1;
            func_020a8364(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1, 1, 1);
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x98) = 0x4C2;
            func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1, 1, 1);
            if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
                M2C_FIELD(arg0, u8 *, 0xD4) = 1U;
                func_020a4e98(&data_ov000_02217fe0, 0x11F, 1, 0xF0, 1);
            }
            M2C_FIELD(arg0, s32 *, 0xB4) = 0;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x98) = 0x4C4;
            func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
            break;
        case 6:
            M2C_FIELD(arg0, s32 *, 0x98) = 0x4C3;
            func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1, 1, 1);
            M2C_FIELD(arg0, s32 *, 0xB4) = 0;
            break;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x98) = 0x4C5;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x98) = 0x527;
            break;
    }
    if ((func_020ada1c(&data_021ec67c) != 0) || (M2C_FIELD(arg0, u8 *, 0x1C4) != 0) || (func_020ada38(&data_021ec67c) != 0) ||
        ((u32) (M2C_FIELD(arg0, u32 *, 0x1D0) - 4) <= 1U)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224320));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
        func_ov010_022213c4(arg0);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov010_02224268));
    func_020b61e8(&data_021ebfe2, 0x5A, sp10);
    func_02002a58(sp10);
}
