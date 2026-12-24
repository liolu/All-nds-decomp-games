/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_ov102_022230f4();                      /* extern */
M2C_UNK func_ov102_02223414();                      /* extern */
M2C_UNK func_ov102_022235c4();                      /* extern */
M2C_UNK func_ov102_0222380c();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_022282f0;

void func_ov102_0222307c(void *arg0) {
    s32 sp8[1];
    s32 sp0[2];
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r1) {
        case 0:
            func_ov102_022230f4(arg0);
            break;
        case 1:
            func_ov102_02223414();
            break;
        case 2:
            func_ov102_022235c4();
            break;
        case 3:
            func_ov102_0222380c();
            break;
    }
    func_02001970(sp8, 0x96000);
    func_020a1694(arg0 + 0x2C, arg0 + 0x20, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_022282f0));
    func_020a7790(&data_021ec67c, arg0 + 0x2C, sp0);
    func_02002a58(sp0);
}
