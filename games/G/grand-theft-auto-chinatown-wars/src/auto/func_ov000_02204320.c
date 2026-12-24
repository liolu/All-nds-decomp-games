/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
s32 func_ov000_02201814();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216ef4;
extern M2C_UNK data_ov000_02217094;
extern M2C_UNK data_ov000_02217228;

void func_ov000_02204320(void *arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_02016cf0(arg0, &data_ov000_02217228);
    M2C_FIELD(arg0, s8 *, 0x79) = 1;
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    if (func_020a6c54(arg1, &data_021ec67c) != 0) {
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
    }
    func_020abc14(sp10, arg1);
    temp_r4 = func_ov000_02201814(arg0, sp10);
    func_02016c68(sp10);
    if (temp_r4 != 0) {
        func_020b8d74(arg0 + 0x24, 8);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216ef4));
        func_020bf128(&data_021ebfe9, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02217094));
    func_020b61e8(&data_021ebfe2, 0xBB8, sp0);
    func_02002a58(sp0);
}
