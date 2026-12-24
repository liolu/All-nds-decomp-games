/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_02226a58;

void func_ov067_0222495c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_02001c54(arg0 + 0x38);
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    func_020bceb8(sp0, &data_021ebfe9, 0xA, 0);
    func_020abc28(arg0 + 0x28, sp0);
    func_02016c68(sp0);
    func_020abd84(arg0 + 0x28, arg0 + 0x38, 1);
    func_020abdb8(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x24));
    func_020abffc(arg0 + 0x28, 5, -1, 0);
    func_020a723c(arg0 + 0x28, 1);
    func_020ad208(arg0 + 0x28, 0x32);
    func_020ad218(arg0 + 0x28, 0x3C);
    func_020ac2f0(arg0 + 0x28, 0x71C);
    func_020a71f4(arg0 + 0x28, 0);
    func_020ac40c(arg0 + 0x28, 0);
    func_020a6f74(arg0 + 0x28, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a58));
}
