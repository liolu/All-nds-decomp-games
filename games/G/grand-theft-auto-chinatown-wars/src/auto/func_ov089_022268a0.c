/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6ff0();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov089_022257c0();                /* extern */
M2C_UNK func_ov089_0222626c();                /* extern */
M2C_UNK func_ov089_022263ac();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229d18;

void func_ov089_022268a0(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];

    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2B4) < 0xF) {
        func_020a6ff0(&data_021ec67c);
        func_020a6cf8(sp20, &data_021ec67c);
        func_020abd84(&data_021ec67c, sp20, 1);
        func_ov089_022263ac(arg0);
        func_ov089_0222626c(arg0);
        func_ov089_022257c0(arg0 + 0x3E8);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229d18));
        func_020b61e8(&data_021ebfe2, 0x1E, sp18);
        func_02002a58(sp18);
    }
}
