/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b785c();                         /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020bcec4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov059_02229c80;

void func_ov059_02227b78(void *arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020b785c(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    func_020b7d30(arg0 + 0x34, 0xA);
    func_020b7848(sp14, arg0 + 0x34);
    func_020bcec4(spC, &data_021ebfe9, 0x13, sp14, 0, 0, 0);
    func_020abc28(arg0 + 0x3C, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229c80));
}
