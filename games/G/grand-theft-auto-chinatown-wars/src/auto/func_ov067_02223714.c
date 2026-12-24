/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a7298();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022264c4;
extern M2C_UNK data_ov067_02226684;
extern M2C_UNK data_ov067_02226d78;

void func_ov067_02223714(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];

    func_020bceb8(sp18, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp18);
    func_02016c68(sp18);
    func_020a3818(sp2C, &data_ov067_022264c4);
    func_020abd84(arg0 + 0x1C, sp2C, 1);
    func_020a719c(arg0 + 0x1C, 1);
    func_020a7298(arg0 + 0x1C, 0);
    func_020abf64(arg0 + 0x1C, 1);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a3818(sp20, &data_ov067_02226684);
    func_020abd84(arg0 + 0x1C, sp20, 1);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226d78));
}
