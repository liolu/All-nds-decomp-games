/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b3ea0();                  /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a3d8;
extern M2C_UNK data_ov022_0222a3e0;
extern M2C_UNK data_ov022_0222a3e8;
extern M2C_UNK data_ov022_0222a3f0;

void func_ov022_02227e84(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (((s32) M2C_FIELD(arg0, s32 *, 0x34) < (s32) M2C_FIELD(arg0, s32 *, 0x30)) ||
        (func_020b3ea0(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x20)) <= 0) ||
        ((M2C_FIELD(arg0, s32 *, 0x34) == M2C_FIELD(arg0, s32 *, 0x30)) &&
         (func_020b3ea0(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x20)) > (s32) M2C_FIELD(arg0, s32 *, 0x24)))) {
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov022_0222a3f0));
        func_020b61e8(&data_021ebfe2, 0xD2, sp20);
        func_02002a58(sp20);
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a3e8));
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a3e0));
    func_020aadbc(func_020aac74(0), 0x26, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a3d8));
    func_020aadbc(func_020aac74(0), 0x27, sp10);
    func_02002a58(sp10);
}
