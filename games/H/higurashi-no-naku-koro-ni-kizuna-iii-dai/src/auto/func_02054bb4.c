#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

s32 func_02054d6c();
s32 func_02054084();
void func_02054d0c();
s32 func_020549b4();
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020eab24;
extern M2C_UNK data_020eab30;
extern M2C_UNK data_020eab38;
extern M2C_UNK data_020eab44;
extern M2C_UNK data_020eab4c;
extern s32 data_0210f134;

s32 func_02054bb4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r3;

    if (arg0 == 0) {
        func_0205376c(0, &data_020eab24, -2);
        return 0;
    }
    temp_r0 = func_02054d6c(arg0, 0x58, &data_020eab30, 0x10, arg1);
    if (temp_r0 == 0) {
        if (data_0210f134 != 0) {
            func_0205376c(0, &data_020eab38, -3);
        }
        return 0;
    }
    temp_r0_2 = func_02054084(arg2, arg3);
    temp_r0_3 = func_02054d6c(arg0, temp_r0_2 * 0x18, &data_020eab44, 0x10, arg1);
    if (temp_r0_3 == 0) {
        temp_r3                         = temp_r0 + 4;
        M2C_FIELD(temp_r0, void **, 0)  = temp_r3;
        *(Copy12 *) temp_r3             = *(Copy12 *) ((void *) arg0);
        M2C_FIELD(temp_r0, s32 *, 0x10) = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
        func_02054d0c(temp_r0);
        if (data_0210f134 != 0) {
            func_0205376c(0, &data_020eab4c, -3);
        }
        return 0;
    }
    if (func_020549b4(temp_r0, temp_r0_2, temp_r0_3, arg2, arg3, arg0, arg1) != 0) {
        return temp_r0;
    }
    func_02054d0c(temp_r0);
    return 0;
}
