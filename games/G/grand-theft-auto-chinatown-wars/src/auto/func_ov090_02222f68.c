/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a6c54();            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();        /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov090_02226454();        /* extern */
extern M2C_UNK data_ov090_022276c4;
extern M2C_UNK data_ov090_02227ba0;

s32 func_ov090_02222f68(void *arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r6;

    func_020a2a28(sp28);
    func_020a1984(sp24);
    func_ov090_02226454(sp1C, arg1);
    func_020b785c(sp28, sp1C);
    func_02016c74(sp1C);
    func_020a2a28(sp14);
    temp_r6 = func_020a6c54(sp28, sp14);
    func_02016c74(sp14);
    if (temp_r6 != 0) {
        func_02016c74(sp28);
        return 0;
    }
    func_020b785c(arg0 + 0xB0, sp28);
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
    func_020a3818(sp30, (M2C_UNK *) ((s8 *) &data_ov090_022276c4 + (0xC * arg1)));
    func_02001c54(arg0 + 0xC8, sp30);
    func_02002008(spC, 1);
    func_02001970(sp10, 0x1000);
    func_020b7f50(arg0 + 0x1C, arg0 + 0xC8, 1, 1, 0x20006000, sp10, spC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227ba0));
    func_02016c74(sp28);
    return 1;
}
