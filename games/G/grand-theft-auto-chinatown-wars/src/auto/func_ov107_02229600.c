/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7774();                    /* extern */
M2C_UNK func_ov107_0222668c();         /* extern */
s32 func_ov107_02226ac8();  /* extern */
M2C_UNK func_ov107_02226b54();        /* extern */
extern M2C_UNK data_ov107_0222c770;

s32 func_ov107_02229600(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[3];
    s32 sp0[2];

    func_02001ff8(sp8);
    if (func_ov107_02226ac8(arg0 + 0x1C, 0xB, sp8, arg2) == 0) {
        return 0;
    }
    func_ov107_0222668c(arg0 + 0x1C, 5, 0x3);
    func_020abffc(arg0 + 0x1C, arg3, -1, 0);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020abc14(sp0, arg0 + 0x1C);
    func_ov107_02226b54(sp0, arg3);
    func_02016c68(sp0);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    func_020b7774(0, 2);
    func_020ac300(arg0 + 0x1C, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c770));
    return 1;
}
