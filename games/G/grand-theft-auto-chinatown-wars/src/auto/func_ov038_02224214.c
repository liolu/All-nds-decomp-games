/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde44();         /* extern */
s32 func_ov038_022242a4();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov038_02227608;

void func_ov038_02224214(void *arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;

    if (func_ov038_022242a4(arg0 + 0x1C) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1, 1, 1);
        return;
    }
    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x5CC, sp14, sp10);
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov038_02227608));
        return;
    }
    func_020bde44(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x544), 0);
}
