/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abe58();    /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov108_02224514();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d1cc;
extern M2C_UNK data_ov108_0222d1f0;
extern M2C_UNK data_ov108_0222d838;
extern M2C_UNK data_ov108_0222e660;

void func_ov108_02224480(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    if (func_ov108_02224514(&data_ov108_0222e660) != 0) {
        func_020a3818(sp14, &data_ov108_0222d1f0);
        func_020abd84(&data_021ec67c, sp14, 1);
        func_020a3818(sp8, &data_ov108_0222d1cc);
        func_020a7564(&data_021ec67c, sp8);
        if (func_020a74d8(arg0 + 0x34) != 0) {
            func_020ad194(arg0 + 0x34);
            if (func_020a74d8(arg0 + 0x3C) != 0) {
                func_020b7848(sp0, arg0 + 0x3C);
                func_020abe58(arg0 + 0x34, sp0, 1, 0);
                func_02016c74(sp0);
            }
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222d838));
}
