/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov038_0222212c();     /* extern */
M2C_UNK func_ov038_02223ae0();                /* extern */
M2C_UNK func_ov038_02223cd8();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov038_02227688;
extern M2C_UNK data_ov038_02227690;
extern M2C_UNK data_ov038_02227698;
extern M2C_UNK data_ov038_022276a0;
extern M2C_UNK data_ov038_022276a8;

void func_ov038_02223bf0(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp20, &data_021ec67c);
    temp_r5 = func_020a74d8(sp20);
    func_02016c74(sp20);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov038_022276a8));
        return;
    }
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    M2C_FIELD(arg0, s32 *, 0x5EC) = 0x1E;
    func_ov038_02223ae0(arg0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov038_022276a0));
    func_020ace08(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov038_02227698));
    func_ov038_02223cd8(arg0 + 0x464, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov038_02227690));
    func_020b61e8(&data_021ebfe2, 1, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_02227688));
    func_ov038_0222212c(arg0, sp0);
    func_02002a58(sp0);
}
