/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a6c54();            /* extern */
M2C_UNK func_020bd7d8(); /* extern */
s32 func_020be358(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov090_02227658;

s32 func_ov090_022255b8(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 var_r4;

    func_020a14b8(sp20);
    var_r4 = 0;
loop_1:
    M2C_FIELD(arg0, s32 *, 0xB68) = (s32) (M2C_FIELD(arg0, s32 *, 0xB68) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB68) >= 3) {
        M2C_FIELD(arg0, s32 *, 0xB68) = 0;
    }
    func_020a3818(sp34, (M2C_UNK *) ((s8 *) &data_ov090_02227658 + (M2C_FIELD(arg0, s32 *, 0xB68) * 0xC)));
    func_02001970(sp1C, 0x6000);
    if (func_020be358(&data_021ebfe9, sp34, sp1C, 0) == 0) {
        func_020a3818(sp28, (M2C_UNK *) ((s8 *) &data_ov090_02227658 + (M2C_FIELD(arg0, s32 *, 0xB68) * 0xC)));
        func_02001970(sp18, 0x6000);
        func_020a1694(sp20, sp28, sp18);
        func_020bd7d8(sp10, &data_021ebfe9, sp20, 0, 1);
        func_020a2a28(sp8);
        temp_r6 = func_020a6c54(sp10, sp8);
        func_02016c74(sp8);
        func_02016c74(sp10);
        if (temp_r6 != 0) {
            func_020a17e8(sp20, 1, 0, 0, 0, 0);
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xB68);
            func_020a17c8(sp20);
            return temp_r4_2;
        }
    }
    var_r4 += 1;
    if (var_r4 >= 0xA) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xB68);
        func_020a17c8(sp20);
        return temp_r4;
    }
    goto loop_1;
}
