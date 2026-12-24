/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abc28();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov042_022237c4(); /* extern */
extern M2C_UNK data_ov042_02225d88;
extern M2C_UNK data_ov042_02225d90;
extern M2C_UNK data_ov042_02225d98;
extern M2C_UNK data_ov042_02225da0;
extern M2C_UNK data_ov042_02225da8;
extern M2C_UNK data_ov042_022261a4;
extern M2C_UNK data_ov042_022261c0;
extern M2C_UNK data_ov042_022264d8;

void func_ov042_02223f9c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;

    func_020170a4(1);
    func_02016cbc(arg0 + 0x3C, arg3);
    func_020abc28(arg0 + 0x4C, arg2);
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x54);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov042_022261c0, 0x46);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C1;
            func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov042_02225da8));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp28);
            func_02002a58(sp28);
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov042_022261a4, 0x46);
            M2C_FIELD(arg0, s32 *, 0x34) = -1;
            break;
    }
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov042_02225da0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov042_02225d98));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov042_02225d90));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov042_02225d88));
    func_ov042_022237c4(&data_ov042_022264d8, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
