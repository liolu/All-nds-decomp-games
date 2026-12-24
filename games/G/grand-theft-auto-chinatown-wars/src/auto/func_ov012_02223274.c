/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ae0a0();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();              /* extern */
s32 func_020b7c48();                       /* extern */
M2C_UNK func_020b7dd0();                    /* extern */
M2C_UNK func_020bde74();         /* extern */
s32 *func_ov012_0222320c();                 /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_02224328;
extern M2C_UNK data_ov012_022243d0;

void func_ov012_02223274(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 *temp_r0;

    func_020abcc4(sp10, &data_021ec67c);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a2b10(sp10) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r6 = 1;
        if (func_020b7c48(sp8) == 8) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp8);
    }
    func_02016c74(sp10);
    if (var_r4 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b785c(arg0 + 0x1C, sp0);
        func_02016c74(sp0);
        func_020b7dd0(arg0 + 0x1C, 1);
        func_020bde74(&data_021ebfe9, 0x46, 0);
        func_020ae0a0(&data_021ec67c);
        var_r4_2 = 0;
        do {
            temp_r0 = func_ov012_0222320c(arg0 + 0x538, var_r4_2);
            var_r4_2 += 1;
            *temp_r0 = 0;
        } while (var_r4_2 < 0x16);
        M2C_FIELD(arg0, s8 *, 0x52) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov012_022243d0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov012_02224328));
}
