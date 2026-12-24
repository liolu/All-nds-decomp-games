/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();              /* extern */
s32 func_020b7c48();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_022244c0;
extern M2C_UNK data_ov012_022244c8;
extern M2C_UNK data_ov012_022244d0;

void func_ov012_02221b54(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a2b10(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        if (func_020b7c48(sp8) == 8) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp8);
        if (var_r5 != 0) {
            func_020abcc4(sp0, &data_021ec67c);
            func_020b785c(arg0 + 0x1C, sp0);
            func_02016c74(sp0);
            M2C_FIELD(arg0, s8 *, 0x50) = 0;
            func_020af480(arg0, *(PAIR8 *) (&data_ov012_022244d0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov012_022244c8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov012_022244c0));
}
