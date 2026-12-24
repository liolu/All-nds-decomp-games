/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a827c();        /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov079_022230bc(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_022244e4;
extern M2C_UNK data_ov079_02224538;
extern M2C_UNK data_ov079_02224544;
extern M2C_UNK data_ov079_02224790;
extern M2C_UNK data_ov079_02224798;

void func_ov079_02223728(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a6c54(sp0, arg0 + 0x48);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_020a3818(sp14, &data_ov079_02224544);
        func_020a3818(sp20, &data_ov079_02224538);
        func_ov079_022230bc(arg0 + 0x28, sp20, sp14);
        func_020a1664(arg0 + 0x28, 1);
        func_020a3818(sp8, &data_ov079_022244e4);
        func_020a827c(&data_021ec7a8, sp8);
        func_020a8454(&data_021ec7a8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224798));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224790));
}
