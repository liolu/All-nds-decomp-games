/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();           /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7bd4();                             /* extern */
s32 func_020b7be4();                             /* extern */
s32 func_020be358(); /* extern */
s32 func_ov076_02221410();                          /* extern */
M2C_UNK func_ov076_02222398();   /* extern */
M2C_UNK func_ov076_02223550();                   /* extern */
M2C_UNK func_ov076_02223560();                   /* extern */
s32 func_ov076_02223564();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov076_02226dd8;

void func_ov076_022234b4(void *arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 temp_r4;

    if ((func_020b7be4(arg0 + 0x1C) <= 0x19) || (func_020b7bd4(arg0 + 0x1C) != 0)) {
        func_ov076_02223550(M2C_FIELD(arg0, s32 *, 0x24));
        return;
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_02002008(sp0, 8);
        func_020a6cf8(sp10, arg0 + 0x1C);
        if (func_020be358(&data_021ebfe9, sp10, sp0, 0) == 0) {
            func_ov076_02223560(M2C_FIELD(arg0, s32 *, 0x24));
            temp_r4 = func_ov076_02221410();
            func_ov076_02222398(sp4, temp_r4, func_ov076_02223564(M2C_FIELD(arg0, s32 *, 0x24)));
            func_020a7564(arg0 + 0x1C, sp4);
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226dd8));
}
