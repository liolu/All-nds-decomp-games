/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_ov055_022254f8();    /* extern */
M2C_UNK func_ov055_02225f70();     /* extern */
M2C_UNK func_ov055_02225f7c(); /* extern */
extern M2C_UNK data_ov055_0222ca30;

void func_ov055_02225f1c(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_ov055_022254f8(arg0 + 0x74, 0, 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov055_0222ca30));
    func_ov055_02225f70(sp8, arg0 + 0x74);
    func_ov055_02225f7c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x68), sp10, sp8, M2C_FIELD(arg0, s32 *, 0x6C),
                        M2C_FIELD(arg0, s32 *, 0x70));
    func_02016c68(sp8);
    func_02002a58(sp10);
}
