/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ace18();           /* extern */
M2C_UNK func_020ad0d0();          /* extern */
extern M2C_UNK data_ov022_0222a600;
extern M2C_UNK data_ov022_0222a608;
extern M2C_UNK data_ov022_0222a610;

void func_ov022_02224744(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x134) != 0) {
        func_020abcc4(sp18, arg0 + 0x1C);
        temp_r5 = func_020a74d8(sp18);
        func_02016c74(sp18);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x17D) != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a610));
            func_020ace18(arg0 + 0x1C, sp10);
            func_02002a58(sp10);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x17E) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a608));
            func_020ace18(arg0 + 0x1C, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a600));
        func_020ace18(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
