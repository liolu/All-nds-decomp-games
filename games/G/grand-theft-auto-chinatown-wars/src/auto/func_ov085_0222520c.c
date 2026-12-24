/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020be2e8();        /* extern */
M2C_UNK func_020be300();         /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov085_02229d70;
extern M2C_UNK data_ov085_02229d78;
extern M2C_UNK data_ov085_02229d80;
extern M2C_UNK data_ov085_0222a1f0;

void func_ov085_0222520c(void *arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02001970(sp18, 0xC000);
    func_020be2e8(&data_021ebfe9, sp18);
    func_020be300(&data_021ebfe9, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov085_0222a1f0, 0x46);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov085_02229d80));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 2, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov085_02229d78));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov085_02229d70));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_020a72ac(arg0 + 0x60, 0);
    }
    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020a72ac(arg0 + 0x68, 0);
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    func_02016c80(arg0 + 0x7C);
}
