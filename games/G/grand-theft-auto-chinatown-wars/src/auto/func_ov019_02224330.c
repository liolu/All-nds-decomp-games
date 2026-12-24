/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b8d74();                    /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov019_02224bc0;
extern M2C_UNK data_ov019_02224cf8;
extern M2C_UNK data_ov019_02224fe8;

void func_ov019_02224330(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov019_02224fe8);
    func_02004c58(&data_ov019_02224bc0);
    func_020b8d74(arg0 + 0xB8, 7);
    func_020b8d74(arg0 + 0xC0, 0);
    func_020b8d74(arg0 + 0xC8, 2);
    func_020a8454(&data_021ec7a8);
    func_020170a4(1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224cf8));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
