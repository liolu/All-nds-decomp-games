/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a6c10();                   /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020ad3b4();       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov021_02232158;
extern M2C_UNK data_ov021_02232160;
extern M2C_UNK data_ov021_02232168;

void func_ov021_02221024(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x88);
    if (temp_r1 <= 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov021_02232168));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 1) {
        func_020b400c(sp10, &data_021ec67c);
        func_020ac968(arg0 + 0x54, sp10, 0x10100000);
        func_020a6c10(sp10);
    } else {
        func_020ad3b4(arg0 + 0x54, temp_r1, 0x100000, 0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x98) > 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov021_02232160));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_01ff80e0((*(s32 *) sp8), sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02232158));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x88), sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
