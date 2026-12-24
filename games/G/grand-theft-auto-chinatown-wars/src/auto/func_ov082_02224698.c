/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a2c();               /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6ff0();                         /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b4368(); /* extern */
M2C_UNK func_ov082_0222353c();                      /* extern */
M2C_UNK func_ov082_022235dc();              /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov082_02228610;

void func_ov082_02224698(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 var_r4;

    func_020a6cf8(sp24, arg0 + 0x880);
    func_02001c54(arg0 + 0x8A0, sp24);
    func_020a6cf8(sp18, arg0 + 0x878);
    func_02001c54(arg0 + 0x894, sp18);
    var_r4 = 0;
    do {
        func_ov082_022235dc(arg0 + 0x400, var_r4);
        func_ov082_0222353c();
        var_r4 += 1;
    } while (var_r4 < 4);
    func_020a6ff0(arg0 + 0x878);
    func_020a6ff0(arg0 + 0x880);
    func_020a8454(&data_021ec7a8);
    M2C_FIELD(arg0, s8 *, 0x8C0) = 1;
    func_020a1a2c(func_020a1988(0), 1, 0);
    func_020a6cf8(spC, &data_021ec67c);
    M2C_FIELD(arg0, s32 *, 0x8D0) = func_020b4368(&data_021ebfe8, 0x199, 0x64, 0x258, spC, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228610));
}
