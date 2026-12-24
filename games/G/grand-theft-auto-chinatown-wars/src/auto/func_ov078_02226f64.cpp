/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);
M2C_UNK func_02002a58(...);
M2C_UNK func_020a7770(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231018;
extern M2C_UNK data_ov078_02231028;
extern M2C_UNK data_ov078_02231038;
extern M2C_UNK data_ov078_02231098;
extern M2C_UNK data_ov078_022310a0;
extern M2C_UNK data_ov078_02231160;
extern M2C_UNK data_ov078_02231320;
extern M2C_UNK data_ov078_02231330;
extern M2C_UNK data_ov078_02231340;
extern M2C_UNK data_ov078_022316c0;
extern M2C_UNK data_ov078_022316d0;
extern M2C_UNK data_ov078_022316d8;
extern M2C_UNK data_ov078_022316f0;
extern M2C_UNK data_ov078_02231a90;
extern M2C_UNK data_ov078_02231aa0;
extern M2C_UNK data_ov078_02231ab0;
extern M2C_UNK data_ov078_02231ac0;
extern M2C_UNK data_ov078_02231ad0;

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov078_02226f64(s8 *arg0) {
    s32 sp88[2];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0xD68));
    switch (temp_r0) {
        case 0:
            func_01fff558(sp88, arg0, *(PAIR8 *) (&data_ov078_02231320));
            func_020a7770(&data_021ec67c, arg0 + 0xD18, sp88);
            func_02002a58(sp88);
            return;
        case 1:
            func_01fff558(sp80, arg0, *(PAIR8 *) (&data_ov078_022316c0));
            func_020a7770(&data_021ec67c, arg0 + 0xCC8, sp80);
            func_02002a58(sp80);
            func_01fff558(sp78, arg0, *(PAIR8 *) (&data_ov078_02231160));
            func_020a7770(&data_021ec67c, arg0 + 0xD20, sp78);
            func_02002a58(sp78);
            func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov078_022316d0));
            func_020a7770(&data_021ec67c, arg0 + 0xD28, sp70);
            func_02002a58(sp70);
            return;
        case 2:
            func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov078_022316d8));
            func_020a7770(&data_021ec67c, arg0 + 0xCD0, sp68);
            func_02002a58(sp68);
            func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov078_02231330));
            func_020a7770(&data_021ec67c, arg0 + 0xD30, sp60);
            func_02002a58(sp60);
            func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov078_022316f0));
            func_020a7770(&data_021ec67c, arg0 + 0xD40, sp58);
            func_02002a58(sp58);
            return;
        case 3:
            func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov078_02231340));
            func_020a7770(&data_021ec67c, arg0 + 0xCD0, sp50);
            func_02002a58(sp50);
            func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov078_02231098));
            func_020a7770(&data_021ec67c, arg0 + 0xCD8, sp48);
            func_02002a58(sp48);
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov078_022310a0));
            func_020a7770(&data_021ec67c, arg0 + 0xD38, sp40);
            func_02002a58(sp40);
            func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov078_02231038));
            func_020a7770(&data_021ec67c, arg0 + 0xD48, sp38);
            func_02002a58(sp38);
            return;
        case 4:
            func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov078_02231018));
            func_020a7770(&data_021ec67c, arg0 + 0xCF0, sp30);
            func_02002a58(sp30);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov078_02231028));
            func_020a7770(&data_021ec67c, arg0 + 0xD50, sp28);
            func_02002a58(sp28);
            return;
        case 5:
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov078_02231ad0));
            func_020a7770(&data_021ec67c, arg0 + 0xCF8, sp20);
            func_02002a58(sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov078_02231ac0));
            func_020a7770(&data_021ec67c, arg0 + 0xD58, sp18);
            func_02002a58(sp18);
            return;
        case 6:
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_02231ab0));
            func_020a7770(&data_021ec67c, arg0 + 0xCE0, sp10);
            func_02002a58(sp10);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_02231aa0));
            func_020a7770(&data_021ec67c, arg0 + 0xCE8, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231a90));
            func_020a7770(&data_021ec67c, arg0 + 0xD60, sp0);
            func_02002a58(sp0);
            return;
    }
}
}
