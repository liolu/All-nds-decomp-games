/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a6a0;

void func_ov093_022221c4(s32 arg0, s32 arg1) {
    s32 sp20[2];
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x1C) == 0) {
        func_020bceb8(sp20, &data_021ebfe9, 1, 0);
        func_020abc28(arg0 + 0x1C, sp20);
        func_02016c68(sp20);
        func_020abd84(arg0 + 0x1C, arg1, 1);
        func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a75ac(arg0 + 0x1C, 1);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020a6b2c(sp18, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp18);
        func_020a6bcc(sp18);
        func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a6a0));
    }
}
