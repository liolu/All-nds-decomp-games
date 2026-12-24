/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020af804();               /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b785c();           /* extern */
M2C_UNK func_020c00a8();        /* extern */
M2C_UNK func_ov087_02229968();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221b8d4;
extern M2C_UNK data_ov087_0222bbb8;
extern M2C_UNK data_ov087_0222bb08;

void func_ov087_02229874(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02016cbc(arg0 + 0x184);
    M2C_FIELD(arg0, s32 *, 0x18C) = arg2;
    M2C_FIELD(arg0, s8 *, 0x198)  = arg3;
    M2C_FIELD(arg0, s8 *, 0x1AD)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = arg4;
    M2C_FIELD(arg0, u8 *, 0x1B4)  = (u8) arg5;
    M2C_FIELD(arg0, u8 *, 0x1B5)  = (u8) arg7;
    M2C_FIELD(arg0, u8 *, 0x1AE)  = (u8) arg6;
    M2C_FIELD(arg0, s8 *, 0x214)  = 0;
    func_020abcc4(sp10, &data_021ec67c);
    func_020b785c(arg0 + 0x20C, sp10);
    func_02016c74(sp10);
    if (func_020a74d8(arg0 + 0x20C) == 0) {
        func_020c00a8(sp8, &data_ov000_0221b8d4);
        func_020b785c(arg0 + 0x20C, sp8);
        func_02016c74(sp8);
    }
    if (arg3 == 0) {
        func_ov087_02229968(arg0);
    }
    if (arg4 > 0) {
        func_020af804(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194), 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bb08));
        func_020b61e8(&data_021ebfe2, arg4, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bbb8));
}
