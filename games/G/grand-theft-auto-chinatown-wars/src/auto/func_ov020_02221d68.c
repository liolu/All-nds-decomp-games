/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a77cc();              /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov020_02222690();                  /* extern */
s32 func_ov020_02222880();            /* extern */
extern M2C_UNK data_ov020_022274e8;
extern M2C_UNK data_ov020_02227728;

void func_ov020_02221d68(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_020a77cc(sp8, arg0 + 0x1C);
    temp_r5 = func_020a6c54(sp8, arg0 + 0x24);
    func_020a6bcc(sp8);
    if (temp_r5 != 0) {
        func_020a6b2c(sp0, arg0 + 0x24);
        if ((func_ov020_02222880(arg0, sp0) == 0) && (func_ov020_02222690(arg0, 0) != 0)) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_020a6bcc(sp0);
        if (var_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov020_022274e8));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227728));
    }
}
