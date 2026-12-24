/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abc28();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov042_02224dec();                /* extern */
extern M2C_UNK data_ov042_02225dc0;
extern M2C_UNK data_ov042_02225dc8;
extern M2C_UNK data_ov042_02225dd0;
extern M2C_UNK data_ov042_022261dc;
extern M2C_UNK data_ov042_022261f8;

void func_ov042_02224d04(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020170a4(1);
    func_02016cbc(arg0 + 0x3C, arg3);
    func_020abc28(arg0 + 0x4C, arg2);
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x54);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov042_022261f8, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov042_022261dc, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C2;
            func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov042_02225dd0));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp10);
            func_02002a58(sp10);
            break;
    }
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov042_02225dc8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov042_02225dc0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_ov042_02224dec(arg0);
}
