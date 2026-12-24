/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov097_02225eb8();           /* extern */
M2C_UNK func_ov097_02225ed8();               /* extern */
M2C_UNK func_ov097_02225f48();         /* extern */
M2C_UNK func_ov097_02226068();        /* extern */
extern M2C_UNK data_ov097_022308f8;

s32 func_ov097_02225e58(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x98);
    if ((0x80 & temp_r1) || (0x40 & temp_r1)) {
        func_ov097_02225eb8(M2C_FIELD(arg0, s32 *, 0x54), arg0 + 0x34);
        func_ov097_02225ed8(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, u8 *, 0xA1));
        func_ov097_02225f48(M2C_FIELD(arg0, s32 *, 0x54), 1, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_022308f8));
        func_ov097_02226068(M2C_FIELD(arg0, s32 *, 0x54), sp0);
        func_02002a58(sp0);
        return 1;
    }
    return 0;
}
