/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020b8bb8();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_022243d8;
extern M2C_UNK data_ov012_022243e0;
extern M2C_UNK data_ov012_022243e8;
extern M2C_UNK data_ov012_022243f0;
extern M2C_UNK data_ov012_022243f8;

void func_ov012_02223928(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov012_022243f8));
    func_020a75c0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov012_022243f0));
    func_020adc10(&data_021ec67c, sp18);
    func_02002a58(sp18);
    if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_022243e8));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov012_022243e0));
        func_020a76a8(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov012_022243d8));
        func_020b8bb8(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
