/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b01d8();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222ec40;

void func_ov063_02228124(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r1;

    func_02001c54(arg0 + 0x10C, arg2);
    M2C_FIELD(arg0, s32 *, 0x118) = arg3;
    M2C_FIELD(arg0, s8 *, 0x108)  = 0;
    func_020b01d8(arg0 + 0x128, arg1);
    M2C_FIELD(arg0, s32 *, 0x124) = arg5;
    M2C_FIELD(arg0, s32 *, 0x11C) = arg4;
    M2C_FIELD(arg0, u8 *, 0x130)  = (u8) arg6;
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x124);
    switch (temp_r1) {                              /* irregular */
        case 2:
            M2C_FIELD(arg0, s8 *, 0x120) = 1;
            M2C_FIELD(arg0, s8 *, 0x109) = 1;
            M2C_FIELD(arg0, s8 *, 0x10A) = 0;
            break;
        case 1:
            M2C_FIELD(arg0, s8 *, 0x120) = 1;
            M2C_FIELD(arg0, s8 *, 0x109) = 1;
            M2C_FIELD(arg0, s8 *, 0x10A) = 1;
            break;
        case 3:
            M2C_FIELD(arg0, s8 *, 0x120) = 1;
            M2C_FIELD(arg0, s8 *, 0x109) = 1;
            M2C_FIELD(arg0, s8 *, 0x10A) = 0;
            break;
        default:
            M2C_FIELD(arg0, s8 *, 0x120) = 0;
            M2C_FIELD(arg0, s8 *, 0x109) = 1;
            M2C_FIELD(arg0, s8 *, 0x10A) = 0;
            break;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ec40));
    func_02001970(sp8, 0x46000);
    func_020a7674(&data_021ec67c, arg0 + 0x10C, sp8, sp0);
    func_02002a58(sp0);
}
