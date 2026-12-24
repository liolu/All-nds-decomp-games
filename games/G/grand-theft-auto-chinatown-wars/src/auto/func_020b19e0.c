/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a2eb0();         /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ab69c();                   /* extern */
s32 func_020ab9c4();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020ae034();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b0d68();                      /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021620a8;
extern M2C_UNK data_02162200;
extern M2C_UNK data_02162208;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020b19e0(void *arg0) {
    M2C_UNK saved_reg_r4;
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r0;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    func_020abcc4(sp20, &data_021ec67c);
    func_020b0d68(arg0);
    if (func_020a74d8(sp20) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_02162208));
        func_02016c74(sp20);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r0) {                              /* irregular */
        case 1:
            if (func_020ab9c4(&data_021ebfe3) == 0) {
                var_r4 = 0x1F4;
                func_020ae034(&data_021ec67c);
            }
            func_020a1a68(func_020a1988(0), 1, 0);
            func_020ab69c(&data_021ebfe3);
            if (M2C_FIELD(arg0, u8 *, 0x75) != 0) {
                var_r4 = 0;
            } else {
                func_020a8364(&data_021ec7a8, 0x57, 0, 0xD2, 0, 1, 1, 1);
            }
            func_020ad8fc(&data_021ec67c, 0 - var_r4);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_02162200));
            func_020b61e8(&data_021ebfe2, 0xF, sp18);
            func_02002a58(sp18);
            break;
        case 2:
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_021620a8));
            func_020a2eb0(sp10, 0xF, 1);
            func_02002a58(sp10);
            break;
    }
    func_02016c74(sp20);
}
