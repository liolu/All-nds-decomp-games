/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_02226560;
extern M2C_UNK data_ov024_02226568;
extern M2C_UNK data_ov024_02226570;

void func_ov024_02221e9c(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u8 *, 0x3D) != 0) {
        func_020a8364(&data_021ec7a8, 0x4E9, 0, 0, 1, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4E8, 0, 0, 1, 1, 1, 1);
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov024_02226570));
    func_020b61e8(&data_021ebfe2, 0x96, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov024_02226568));
    func_020aadbc(func_020aac74(0), 0x26, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov024_02226560));
    func_020aadbc(func_020aac74(0), 0x27, sp10);
    func_02002a58(sp10);
}
