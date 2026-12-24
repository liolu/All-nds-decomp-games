/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov031_02223580;
extern M2C_UNK data_ov031_022236cc;
extern M2C_UNK data_ov031_022238c4;

void func_ov031_02222d70(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                         s32 argA) {
    s32 sp4[2];
    s32 temp_r1;

    M2C_FIELD(arg0, s8 *, 0xCD0) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD1) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    temp_r1                      = arg1 - 0x45;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r1;
    func_02016cf0(arg0, (s8 *) &data_ov031_022238c4 + temp_r1);
    func_02004c58(&data_ov031_02223580);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bde58(&data_021ebfe9, 0x32, 0);
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_020bde44(&data_021ebfe9, 0x32, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    func_02016cbc(arg0 + 0xB90, arg7);
    M2C_FIELD(arg0, s32 *, 0x40)  = arg5;
    M2C_FIELD(arg0, s32 *, 0x44)  = arg6;
    M2C_FIELD(arg0, s32 *, 0xB9C) = (s32) (arg8 * 0x1E);
    M2C_FIELD(arg0, s32 *, 0xBA0) = (s32) (arg9 * 0x1E);
    M2C_FIELD(arg0, s32 *, 0xBA4) = (s32) (0x1E * argA);
    func_020b8d74(arg0 + 0xBB8, arg2);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov031_022236cc));
    func_020a2eb0(sp4, 0xF, 1);
    func_02002a58(sp4);
}
