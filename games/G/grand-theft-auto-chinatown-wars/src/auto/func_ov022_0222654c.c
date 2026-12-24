/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov022_02222ec4();                /* extern */
M2C_UNK func_ov022_022270e0();           /* extern */
M2C_UNK func_ov022_02227558();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a508;

void func_ov022_0222654c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_ov022_022270e0(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    func_ov022_02227558(arg0);
    func_ov022_02222ec4(arg0 + 0x78);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b8618(sp0, 0);
        func_02016c74(sp0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a508));
}
