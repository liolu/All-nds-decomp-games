#include "m2c.h"

M2C_UNK func_0200ee40(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov120_020ea9c8();                      /* extern */
extern M2C_UNK data_ov120_020f41e0;

typedef struct {
    u8 pad[0xA18];
    s32 arr[11];
} Data46dc;

extern Data46dc data_ov120_020f46bc;

void func_ov120_020ea934(void) {
    s32 i;

    func_ov120_020ea9c8();
    func_0200ee40(0, -1, M2C_FIELD(&data_ov120_020f41e0, s32 *, 0xC));
    func_0200ee40(0, -1, M2C_FIELD(&data_ov120_020f41e0, s32 *, 4));
    func_0200ee40(0, -1, M2C_FIELD(&data_ov120_020f41e0, s32 *, 0));
    func_0200ee40(0, -1, M2C_FIELD(&data_ov120_020f41e0, s32 *, 8));
    for (i = 0; i < 0xB; i++) {
        func_0200ee40(0, -1, data_ov120_020f46bc.arr[i]);
    }
}
