/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

u32 func_02008308();                  /* extern */
M2C_UNK func_0202bc00();              /* extern */
M2C_UNK func_02034808();                   /* extern */
M2C_UNK func_02034df0();              /* extern */
extern M2C_UNK data_020a7894;
extern s32 data_020a789c;

void func_02024aac(void) {
    M2C_UNK sp2C;
    M2C_UNK sp28;
    M2C_UNK sp24;
    M2C_UNK sp20;
    M2C_UNK sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    u32 temp_r0;

    temp_r0 = func_02008308(&data_020a7894, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02034df0(&sp2C, 0x4D88);
            func_0202bc00(data_020a789c + 0x200, &sp2C);
            func_02034808(&sp2C);
            return;
        case 1:
            func_02034df0(&sp28, 0x4DBD);
            func_0202bc00(data_020a789c + 0x200, &sp28);
            func_02034808(&sp28);
            return;
        case 2:
            func_02034df0(&sp24, 0x4D7C);
            func_0202bc00(data_020a789c + 0x200, &sp24);
            func_02034808(&sp24);
            return;
        case 3:
            func_02034df0(&sp20, 0x4DAD);
            func_0202bc00(data_020a789c + 0x200, &sp20);
            func_02034808(&sp20);
            return;
        case 4:
            func_02034df0(&sp1C, 0x4D8F);
            func_0202bc00(data_020a789c + 0x200, &sp1C);
            func_02034808(&sp1C);
            return;
        case 5:
            func_02034df0(&sp18, 0x4DAB);
            func_0202bc00(data_020a789c + 0x200, &sp18);
            func_02034808(&sp18);
            return;
        case 6:
            func_02034df0(&sp14, 0x4DB2);
            func_0202bc00(data_020a789c + 0x200, &sp14);
            func_02034808(&sp14);
            return;
        case 7:
            func_02034df0(&sp10, 0x4D7A);
            func_0202bc00(data_020a789c + 0x200, &sp10);
            func_02034808(&sp10);
            return;
        case 8:
            func_02034df0(&spC, 0x4DAE);
            func_0202bc00(data_020a789c + 0x200, &spC);
            func_02034808(&spC);
            return;
        case 9:
            func_02034df0(&sp8, 0x4D7B);
            func_0202bc00(data_020a789c + 0x200, &sp8);
            func_02034808(&sp8);
            return;
        case 10:
            func_02034df0(&sp4, 0x4D87);
            func_0202bc00(data_020a789c + 0x200, &sp4);
            func_02034808(&sp4);
            return;
        case 11:
            func_02034df0(&sp0, 0x4D8C);
            func_0202bc00(data_020a789c + 0x200, &sp0);
            func_02034808(&sp0);
            return;
    }
}
