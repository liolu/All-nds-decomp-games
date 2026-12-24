/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf64();                 /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov088_02223ce4();                          /* extern */
extern M2C_UNK data_ov088_0222ac40;
extern M2C_UNK data_ov088_0222ac48;

void func_ov088_02223c58(void *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov088_02223ce4() != 0) {
        func_020a719c(arg0 + 0x1C, 0);
        if (M2C_FIELD(arg0, u8 *, 0x30) == 0) {
            func_020abf64(arg0 + 0x1C, 1);
            func_020abf90(arg0 + 0x1C, 0);
            func_020ac720(arg0 + 0x1C, arg0 + 0x34, 0x100000);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ac48));
            func_02001970(sp8, 0x1000);
            func_020a7674(arg0 + 0x1C, arg0 + 0x34, sp8, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ac40));
    }
}
