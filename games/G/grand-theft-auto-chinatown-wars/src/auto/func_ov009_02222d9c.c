/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_022236d8;
extern M2C_UNK data_ov009_022237fc;

void func_ov009_02222d9c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov009_022237fc);
    func_02001c54(arg0 + 0x24, arg2);
    func_020bceb8(sp0, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_02001ff8(sp8, arg2);
    func_020a7564(arg0 + 0x1C, sp8);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov009_022236d8));
}
