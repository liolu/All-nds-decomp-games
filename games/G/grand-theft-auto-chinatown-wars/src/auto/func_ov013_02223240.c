/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov013_02222ce0();                /* extern */
M2C_UNK func_ov013_022232b0(); /* extern */
extern M2C_UNK data_ov013_02228f70;
extern M2C_UNK data_ov013_022293c8;

void func_ov013_02223240(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
        M2C_FIELD(arg0, u8 *, 0x2E) = 0U;
        func_ov013_02222ce0(arg0 + 0x50);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov013_02228f70));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov013_022293c8));
        func_020b7848(sp0, arg0 + 0x30);
        func_ov013_022232b0(arg0 + 0x20A4, sp10, sp8, sp0);
        func_02016c74(sp0);
        func_02002a58(sp8);
        func_02002a58(sp10);
    }
}
