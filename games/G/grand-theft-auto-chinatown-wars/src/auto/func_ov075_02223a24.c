/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_020bf4f0();   /* extern */
M2C_UNK func_ov075_02223ac0();           /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225ccc;
extern M2C_UNK data_ov075_02226380;

void func_ov075_02223a24(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x4BC) == 0) {
        func_020a3818(sp1C, &data_ov075_02225ccc);
        func_020bf4f0(&data_021ebfe9, sp1C, 0);
        func_020a3818(sp10, &data_ov075_02225ccc);
        func_020bf39c(&data_021ebfe9, sp10, 1);
        func_020abcc4(sp8, &data_021ec67c);
        temp_r5 = func_020a74d8(sp8);
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020abcc4(sp0, &data_021ec67c);
            func_020b8618(sp0, 0);
            func_02016c74(sp0);
        }
        func_020a3b24(1, 1);
    }
    func_ov075_02223ac0(arg0 + 0x454, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov075_02226380));
}
