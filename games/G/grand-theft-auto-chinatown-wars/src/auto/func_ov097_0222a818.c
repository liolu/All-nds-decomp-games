/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020ace48();           /* extern */
M2C_UNK func_020ace58();           /* extern */
s32 func_020ad50c();                          /* extern */
M2C_UNK func_ov097_022253f8();                /* extern */
s32 func_ov097_0222628c();                          /* extern */
extern M2C_UNK data_ov097_02230208;
extern M2C_UNK data_ov097_02230370;
extern M2C_UNK data_ov097_02230998;

void func_ov097_0222a818(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_ov097_0222628c() != 0) &&
        (func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230370)), func_020a75c0(arg0 + 0x34, sp10), func_02002a58(sp10),
         (M2C_FIELD(arg0, u8 *, 0xA2) == 0))) {
        if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
            if (func_020ad50c(arg0 + 0x34) != 0) {
                func_ov097_022253f8(arg0);
                return;
            }
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov097_02230208));
            func_020ace58(arg0 + 0x34, sp8);
            func_02002a58(sp8);
            return;
        }
        if (0x40000 & M2C_FIELD(arg0, s32 *, 0x98)) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230998));
            func_020ace48(arg0 + 0x34, sp0);
            func_02002a58(sp0);
        }
    }
}
