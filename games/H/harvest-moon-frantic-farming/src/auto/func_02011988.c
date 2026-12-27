#include "m2c.h"

M2C_UNK func_02011860(); /* extern */
M2C_UNK func_02024ef4();                            /* extern */
M2C_UNK func_02024f70();                            /* extern */
M2C_UNK func_0202c314();                    /* extern */
extern M2C_UNK func_02024f0c;

void func_02011988(void *arg0) {
    s32 temp_r0;

    func_0202c314(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_02024ef4();
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02011860(arg0, 0x4000, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_02024f0c);
            break;
        case 3:
            func_02011860(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_02024f0c);
            func_02011860(arg0, 0x4000, 0x4000, M2C_FIELD(arg0, s32 *, 0x1C), &func_02024f0c);
            break;
    }
    func_02024f70();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
